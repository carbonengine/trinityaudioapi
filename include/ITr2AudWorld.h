// Copyright © 2026 Fenris Creations ehf.
//
//    Description:
//      An interface for trinity to pass the scene origin to audio.

#pragma once

#ifndef ITr2AudWorld_h_
#define ITr2AudWorld_h_

BLUE_INTERFACE( ITr2AudWorld ) :
	public IRoot
{
	/**
	 * @brief Sets the scene origin in absolute world coordinates.
	 *
	 * Trinity provides positions relative to the scene origin, which moves with the player.
	 * Trinity sets the origin once per frame, before positions for that frame are passed,
	 * so audio can place static geometry at fixed world coordinates in Wwise.
	 *
	 * @param x, y, z The scene origin in the same right-handed axes as the positions, in game units.
	 */
	virtual void SetSceneOrigin( double x, double y, double z ) = 0;
};

#endif
