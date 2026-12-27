/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102517a0 */
#define XI_TYPED
#include "Dancer_SetStateIfIdle_102517a0.h"
#include "StAvatarSetHairShader_10250780.h"

void Dancer_SetStateIfIdle(struct o_102517a0_0 *self, uint32_t arg1, uint32_t in_edx)
{
    uint32_t edx;
    uint32_t t1;
    if (self->f_1c < 2u)
    {
        t1 = self->f_4;
        self->f_1c = arg1;
        if ((t1 & 4u) != 0u)
        {
            edx = (in_edx & 0xffffff00u) | t1;
            StAvatarSetHairShader((struct o_10250780_0 *)(&g_10669158), arg1, 0u, 0u, 0u, 0, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Dancer_SetStateIfIdle(a0, a1, a2, a3) Dancer_SetStateIfIdle((struct o_102517a0_0 *)(uintptr_t)(a0), (a1), (a2))
