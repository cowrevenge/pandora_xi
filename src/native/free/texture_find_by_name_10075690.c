/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075690 */
#define XI_TYPED
#include "texture_find_by_name_10075690.h"
#include "TexMgr_GetField8_1003aab0.h"
#include "TextureHolder_BindWarped_10075700.h"

void texture_find_by_name(uintptr_t *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    if ((*self) == 0)
    {
        *out_eax = in_eax;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (TexMgr_GetField8(g_1047b970, &pnx_callee_eax), pnx_callee_eax);
        }
        if ((*((struct o_n21875 **)t1)) == 0)
        {
            ebp = 0u;
        }
        else
        {
            eax = t1;
            edx = (uintptr_t)(*((struct o_n21875 **)t1));
            esi = t1;
        L_100756b4:;
            ecx = 8u;
        L_100756b9:;
            if ((*(uint8_t *)((unsigned char *)((struct o_1003aaf0_v4 *)edx) + 12 + ((int32_t)((uint32_t)ecx)))) != (*(uint8_t *)(arg5 + ecx)))
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_1003aaf0_v4 *)edx) + 12 + ((int32_t)((uint32_t)ecx))));
                goto L_100756c8;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_1003aaf0_v4 *)edx) + 12 + ((int32_t)((uint32_t)ecx))));
            if (((int32_t)((uint32_t)ecx + 1u)) < 16)
            {
                ecx = (uint32_t)ecx + 1u;
                goto L_100756b9;
            }
            ecx = (uint32_t)ecx + 1u;
        L_100756c8:;
            if (ecx == 0x10u)
            {
                goto L_100756d9;
            }
            if (((struct o_1003aaf0_v4 *)edx)->f_38 != 0)
            {
                esi = (uintptr_t)(&((struct o_1003aaf0_v4 *)edx)->f_38);
                edx = (uintptr_t)((struct o_1003aaf0_v4 *)edx)->f_38;
                goto L_100756b4;
            }
            ebp = 0u;
        }
    L_100756db:;
        *self = ebp;
    }
    ((XI_AT(-24) TextureHolder_BindWarped(0u, (struct o_100224d0_v1165 **)self, arg1, arg2, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, (struct o_100224d0_v1165 **)reg_esi, xi_as_f32((uint32_t)arg2), xi_as_f32(arg3), arg4, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
L_100756d9:;
    ebp = *((uintptr_t *)esi);
    goto L_100756db;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define texture_find_by_name(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) texture_find_by_name((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
