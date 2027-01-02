/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb1a0 */
#define XI_TYPED
#include "FsWordCompletion_PackEntries_101bb1a0.h"
#include "FsWordCompletion_IsEntryValid_101bb100.h"

void FsWordCompletion_PackEntries(struct o_101bb1a0_0 *self, uint32_t in_df, uintptr_t in_ebx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    ecx = 0u;
    edx = 0u;
    ebx = in_ebx;
    ebp = arg_0x4;
    esi = (uintptr_t)(((struct o_1060161b *)&g_10601468.p_1b3));
    loc_c = 0u;
    loc_8 = (uintptr_t)(((struct o_1060161b *)&g_10601468.p_1b3));
L_101bb1cc:;
    t1 = ((struct o_101bb1a0_v2 *)esi)->a_0[0].f_0;
    t2 = ((struct o_101bb1a0_v15 *)((unsigned char *)((struct o_101bb1a0_v2 *)esi) - 435))->f_0_4;
    ((struct o_101bb1a0_v2 *)esi)->a_0[0].f_0 = (uint8_t)((uint8_t)(t1 + 1u));
    if (t2 == ecx)
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(t1 + 1u));
    }
    else
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(t1 + 1u));
        edi = (uintptr_t)(((struct o_101bb1a0_v15 *)((unsigned char *)((struct o_101bb1a0_v2 *)esi) - 435)));
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t3 = FsWordCompletion_IsEntryValid((uintptr_t)((struct o_101bb1a0_v15 *)edi));
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        if (((uint8_t)t3) == 0u)
        {
            ecx = t4;
            edx = t5;
        }
        else
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            if (((struct o_101bb1a0_v15 *)edi)->f_0_2 != ((uint16_t)ecx))
            {
                ebx = (((uint32_t)ebx) & 0xffff0000u) | ((struct o_101bb1a0_v15 *)edi)->f_0_2;
                if (((uint8_t)(((uint32_t)ebx) >> 8u)) != 0u)
                {
                    if (((uint8_t)((uint32_t)ebx)) != ((uint8_t)ecx))
                    {
                        eax = (uint8_t)(((uint32_t)ebx) >> 8u);
                        ecx = (ecx & 0xffffff00u) | 7u;
                    }
                    else
                    {
                        eax = (uint8_t)(((uint32_t)ebx) >> 8u);
                        ecx = (ecx & 0xffffff00u) | 0xau;
                        ebx = (((uint32_t)ebx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ebx) | 0xffu));
                    }
                }
                else
                {
                    eax = (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
                    ecx = (ecx & 0xffffff00u) | 9u;
                }
            }
            else
            {
                ebx = (((uint32_t)ebx) & 0xffff0000u) | ((struct o_101bb1a0_v15 *)edi)->f_0_2;
                eax = (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
                ecx = (ecx & 0xffffff00u) | 8u;
                ebx = (((uint32_t)ebx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ebx) | 0xffu));
            }
            t6 = (((((ecx & 0xff00ffffu) | (eax << 0x10u)) & 0xffffffu) | (((uint32_t)ebx) << 0x18u)) & 0xffff00ffu) | (self->f_4_1 << 8u);
            t7 = self->f_4_1;
            *(uint32_t *)(ebp + edx) = t6;
            edi = (uintptr_t)(&((struct o_101bb1a0_v2 *)esi)->a_0[0].f_1);
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx)
            {
                {
                    uint8_t a = (uint8_t)eax;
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
            arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(((uint8_t)((~ecx) - 1u)) + 1u)))) << 0);
            t8 = arg_0x4;
            *(uint8_t *)(ebp + edx + 4) = (uint8_t)((uint8_t)(((uint8_t)((~ecx) - 1u)) + 1u));
            esi = (uintptr_t)(&((struct o_101bb1a0_v2 *)esi)->a_0[0].f_1);
            edi = ((uint32_t)ebp + (uint32_t)edx) + 5u;
            ecx = ((uint8_t)t8) >> 2u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (uint32_t)t8 & 3u;
            while (ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            edx = ((uint32_t)edx + ((uint8_t)t8)) + 5u;
            esi = (uintptr_t)((struct o_101bb130_v1 *)loc_8);
            loc_c = (((((ecx & 0xff00ffffu) | (eax << 0x10u)) & 0xffffffu) | (((uint32_t)ebx) << 0x18u)) & 0xffff00ffu) | (t7 << 8u);
            ecx = 0u;
            ebx = (uint8_t)t8;
        }
    }
    t9 = ((struct o_101bb130_v1 *)esi)->f_0;
    ((struct o_101bb130_v1 *)esi)->f_0 = (uint8_t)((uint8_t)(t9 - 1u));
    if ((uintptr_t)((((struct o_101bb130_v1 *)esi) + (1))) < (uintptr_t)(&g_106219bb))
    {
        ebx = (((uint32_t)ebx) & 0xffffff00u) | ((uint8_t)(t9 - 1u));
        loc_8 = (uintptr_t)((((struct o_101bb130_v1 *)esi) + (1)));
        esi = (uintptr_t)((((struct o_101bb130_v1 *)esi) + (1)));
        goto L_101bb1cc;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_PackEntries(a0, a1, a2, a3, a4, a5, a6) FsWordCompletion_PackEntries((struct o_101bb1a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
