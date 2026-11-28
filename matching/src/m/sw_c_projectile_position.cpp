// Folded position setters used by client projectile and server object code.
#include "shared/vector.h"
#include "l/sw_c_projectile.h"

// FUNCTION: SWKOTOR 0x0064B4D0
void CSWCProjectile::SetTargetPosition(const Vector& value)
{
    m_vTargetPosition = value;
}

// FUNCTION: SWKOTOR 0x0064B4F0
void CSWCProjectile::SetSourcePosition(const Vector& value)
{
    m_vSourcePosition = value;
}
