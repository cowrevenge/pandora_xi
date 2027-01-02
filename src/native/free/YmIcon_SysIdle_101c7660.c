/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7660 */
#define XI_TYPED
#include "YmIcon_SysIdle_101c7660.h"
#include "YmIcon_DisableDraw_101c75e0.h"

uint32_t YmIcon_SysIdle(struct o_101c7660_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t loc_8;
    uint32_t t1;
    uint32_t t2;
    if (((int32_t)(self->f_8 * self->f_4)) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        ebp = self->f_8 * self->f_4;
        ebx = 1u;
        esi = 0u;
        loc_8 = 0u;
    L_101c7687:;
        if (((int32_t)ebx) >= ((int32_t)ebp))
        {
            edx = self->f_c->a_0[(int32_t)esi];
            edi = (uintptr_t)self->f_c;
            eax = 0u;
        }
        else
        {
            edx = self->f_c->a_0[(int32_t)esi];
            edi = (uintptr_t)self->f_c;
            eax = ((struct o_101c7660_v5 *)edi)->a_4[(int32_t)esi];
            ebx = ebx + 1u;
            esi = esi + 1u;
        }
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t1 = (YmIcon_DisableDraw(edx, eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t2 = (uint32_t)(*out_edx);
        *(uint32_t *)(edi + loc_8) = t1;
        if (((int32_t)(esi + 1u)) < ((int32_t)ebp))
        {
            ebx = ebx + 1u;
            esi = esi + 1u;
            loc_8 = (uint32_t)loc_8 + 4u;
            goto L_101c7683;
        }
        edx = t2;
    }
    *out_edx = edx;
    return 0u;
L_101c7683:;
    goto L_101c7687;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmIcon_SysIdle(a0, a1, a2, a3) YmIcon_SysIdle((struct o_101c7660_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
