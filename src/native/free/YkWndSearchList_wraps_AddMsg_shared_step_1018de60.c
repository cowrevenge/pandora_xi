/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018de60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndSearchList_wraps_AddMsg_shared_step_1018de60.h"

uint32_t YkWndSearchList_wraps_AddMsg_shared_step(struct o_1018de60_0 *self, struct o_100574a0_v143 *arg1, uintptr_t in_df, uintptr_t in_edx)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    if (((int32_t)self->f_4) <= 0)
    {
        ecx = (uintptr_t)self;
        loc_4 = 0u;
    }
    else
    {
        edi = self->f_4;
        edx = in_edx;
        ebx = 0u;
        loc_4 = 0u;
        loc_8 = (uintptr_t)(&self->p_1c);
    L_1018de81:;
        eax = loc_8 - 0x14u;
        ecx = loc_8;
        esi = (uintptr_t)arg1;
    L_1018de8c:;
        if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
            cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
            goto L_1018deb0;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        if (((uint8_t)ecx) == 0u)
        {
            goto L_1018deac;
        }
        if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
            cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
            goto L_1018deb0;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        if (((uint8_t)ecx) != 0u)
        {
            eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
            esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
            goto L_1018de8c;
        }
    L_1018deac:;
        eax = 0u;
    L_1018deb5:;
        if (((uint32_t)eax) == 0u)
        {
            if (((int32_t)ebx) >= ((int32_t)((uint32_t)edi - 1u)))
            {
                esi = ebx;
            }
            else
            {
                esi = ebx;
                edi = loc_8;
            L_1018decc:;
                eax = (uintptr_t)((struct o_1018de60_v38 *)edi);
            L_1018ded3:;
                t1 = *((uint8_t *)eax);
                ((uint8_t *)eax)[-20] = (uint8_t)((uint8_t)t1);
                if (((uint8_t)t1) != 0u)
                {
                    eax = (uintptr_t)(((uint8_t *)eax) + (1));
                    ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
                    goto L_1018ded3;
                }
                ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
                if (((int32_t)(((uint32_t)esi) + 1u)) < ((int32_t)((uint32_t)self->f_4 - 1u)))
                {
                    esi = ((uint32_t)esi) + 1u;
                    edi = (uintptr_t)((((struct o_1018de60_v38 *)edi) + (1)));
                    goto L_1018decc;
                }
                edx = 0xffffffecu;
                esi = ((uint32_t)esi) + 1u;
            }
            *(uint8_t *)((unsigned char *)self + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)esi)) * XI_BY(20, 24)) = (uint8_t)0u;
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x20) + ((int32_t)((uint32_t)esi)) * XI_BY(20, 24)) = 0u;
            loc_4 = 1u;
        }
        if (((int32_t)(ebx + 1u)) < ((int32_t)self->f_4))
        {
            ebx = ebx + 1u;
            edi = self->f_4;
            loc_8 = loc_8 + 0x14u;
            goto L_1018de81;
        }
        ecx = loc_8 + 0x14u;
    }
    edx = 0u;
    esi = (uintptr_t)(&self->p_8);
L_1018df17:;
    edi = (uintptr_t)((struct o_1018dd40_v11 *)esi);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        goto L_1018df2e;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
    if (((int32_t)((uint32_t)edx + 1u)) < 64)
    {
        edx = (uint32_t)edx + 1u;
        esi = (uintptr_t)((((struct o_1018dd40_v11 *)esi) + (1)));
        goto L_1018df17;
    }
    edx = (uint32_t)edx + 1u;
L_1018df2e:;
    self->f_4 = edx;
    return loc_4;
L_1018deb0:;
    eax = ((-cf) + 1u) - cf;
    goto L_1018deb5;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_wraps_AddMsg_shared_step(a0, a1, a2, a3) YkWndSearchList_wraps_AddMsg_shared_step((struct o_1018de60_0 *)(uintptr_t)(a0), (struct o_100574a0_v143 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
