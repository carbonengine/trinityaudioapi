// Copyright © 2026 CCP ehf.
//
//    Description:
//      An interface that sets Geometry (meshes) from trinity to carbon-audio

#pragma once

#ifndef ITr2AudGeometry2_h_
#define ITr2AudGeometry2_h_

#include <vector>
#include <cstdint>

struct Tr2AudGeometryData
{
	std::vector<Vector3> m_vertices;
	std::vector<uint32_t> m_indices;
	Vector3 m_minBounds;
	Vector3 m_maxBounds;
};

/// Makes an instance use carbon-audio's transmissionLoss setting.
constexpr float TR2_AUD_DEFAULT_TRANSMISSION_LOSS = -1.0f;

BLUE_INTERFACE( ITr2AudGeometry2 ) :
	public IRoot
{
	/// Registers an instance of the geometry set, or updates it and moves it to this set. transmissionLoss
	/// is [0, 1], higher values are clamped, and a negative one uses carbon-audio's transmissionLoss setting.
	virtual void SetGeometry(
		uint64_t geometrySetId,
		uint64_t instanceId,
		const Tr2AudGeometryData& geometryData,
		const Matrix& worldTransform,
		float transmissionLoss ) = 0;

	virtual void SetGeometryTransform(
		uint64_t geometrySetId,
		uint64_t instanceId,
		const Matrix& worldTransform ) = 0;

	virtual void RemoveGeometry(
		uint64_t geometrySetId,
		uint64_t instanceId ) = 0;
};

#endif