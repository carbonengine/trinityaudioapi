// Copyright © 2026 CCP ehf.
//
//    Description:
//      An interface for telling audio where the scene's origin is in the world.

#pragma once

#ifndef ITr2AudWorld_h_
#define ITr2AudWorld_h_

BLUE_INTERFACE( ITr2AudWorld ) :
	public IRoot
{
	/**
	 * @brief Sets where the scene's origin is in absolute world coordinates.
	 *
	 * Every position trinity hands to audio is relative to the scene origin, which follows the player.
	 * Audio adds the origin back, so an object that holds still in the world holds still for Wwise
	 * while the player moves. Call it once per frame, before positions for that frame are handed over.
	 * A separate interface so an older audio build fails the cast instead of being called through the wrong vtable slot.
	 *
	 * @param x, y, z The scene origin in the same right-handed axes as the positions, in game units.
	 */
	virtual void SetSceneOrigin( double x, double y, double z ) = 0;
};

#endif
