/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255de0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_do_std_do_std_Xran_c_10255de0.h"
#include "Allocator_Generic_10311bfb.h"
#include "std_do_std_Xran_c_10255f70.h"

void game_do_std_do_std_Xran_c(void *self, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    int64_t q1;
    uintptr_t t10;
    uint32_t t2;
    struct o_102546a0_16 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10001520_v178 *t6;
    uint32_t t7;
    struct o_10255de0_v117 *t8;
    uintptr_t t9;
    if (arg_0x4 == arg2)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        eax = arg_0xc;
        ecx = arg_0x4;
        edx = (uint32_t)eax + 0x24u;
        esi = (uint32_t)ecx + 0x14u;
        loc_4 = (uint32_t)eax + 0x24u;
    L_10255e03:;
        if (((uint8_t *)eax) != 0)
        {
            *((uint8_t *)eax) = (uint8_t)(*((uint8_t *)ecx));
            if (((struct o_10255de0_v10 *)esi)[-4].f_0_4 != 0)
            {
                eax = ((struct o_10255de0_v10 *)esi)[-4].f_0_4;
                q1 = (int64_t)cow_muls(0x92492493u, (uint32_t)((struct o_10255de0_v10 *)esi)[-3].f_0_4 - (uint32_t)eax);
                t2 = (uint32_t)(((int32_t)((uint32_t)(((uintptr_t)(((unsigned char *)(((struct o_10255de0_v10 *)esi)[-3].f_0_4) + ((int32_t)(cow_qhi(q1))))) - eax) / XI_BY(1, 12) * XI_BY(1, 8)))) >> 4u);
                edx = t2 + (t2 >> 0x1fu);
            }
            else
            {
                edx = 0u;
            }
            if (((int32_t)((uint32_t)edx)) >= 0)
            {
                eax = (uint32_t)edx;
            }
            else
            {
                eax = 0u;
            }
            *out_eax = (uint32_t)eax;
            t3 = ((struct o_102546a0_16 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(((uint32_t)eax) * 0x1cu), out_eax, &pnx_callee_ecx, out_edx)));
            ((struct o_10255de0_v22 *)loc_4)[-8].f_0_4 = (uintptr_t)t3;
            if (((struct o_10255de0_v10 *)esi)[-4].f_0_4 == ((struct o_10255de0_v10 *)esi)[-3].f_0_4)
            {
                eax = (uintptr_t)t3;
                edx = (uintptr_t)((struct o_10255de0_v22 *)loc_4);
                edi = (uintptr_t)t3;
                goto L_10255e78;
            }
            eax = (uintptr_t)t3;
            edx = (uintptr_t)((struct o_10255de0_v22 *)loc_4);
            ebx = ((struct o_10255de0_v10 *)esi)[-4].f_0_4;
            ebp = ((struct o_10255de0_v10 *)esi)[-3].f_0_4;
            edi = (uintptr_t)t3;
        L_10255e62:;
            if (((struct o_102546a0_v62 *)edi) != 0)
            {
                *out_edi = (uintptr_t)((struct o_102546a0_v62 *)edi);
                *out_edx = edx;
                t4 = (XI_AT(-28) std_do_std_Xran_c(0u, (struct o_10255f70_1 *)((struct o_102546a0_v62 *)edi), (struct o_10255f70_2 *)((struct o_10255de0_v33 *)ebx), in_af, in_cf, in_df, ebp, (uintptr_t)((struct o_10255de0_v33 *)ebx), (uintptr_t)((struct o_102546a0_v62 *)edi), (*out_edx), (uintptr_t)((struct o_10255de0_v10 *)esi), in_of, in_pf, in_sf, in_zf, (struct o_10255f70_1 *)ebp, (uintptr_t)((struct o_10255de0_v33 *)ebx), (uintptr_t)((struct o_102546a0_v62 *)edi), (struct o_10254760_v229 *)((struct o_10255de0_v10 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
            if ((uintptr_t)((((struct o_10255de0_v33 *)ebx) + (1))) != ebp)
            {
                ebx = (uintptr_t)((((struct o_10255de0_v33 *)ebx) + (1)));
                edi = (uintptr_t)((((struct o_102546a0_v62 *)edi) + (1)));
                goto L_10255e62;
            }
            edi = (uintptr_t)((((struct o_102546a0_v62 *)edi) + (1)));
        L_10255e78:;
            ((struct o_10255de0_v22 *)loc_4)[-7].f_0_4 = edi;
            ((struct o_10255de0_v22 *)loc_4)[-6].f_0_4 = edi;
            ((struct o_10255de0_v22 *)loc_4)[-5].f_0_1 = (uint8_t)((struct o_10255de0_v10 *)esi)[-1].f_0_1;
            if (((struct o_10255de0_v10 *)esi)->f_0_4 != 0)
            {
                ecx = ((struct o_10255de0_v10 *)esi)->f_0_4;
                ebx = (uintptr_t)((struct o_10255de0_v22 *)loc_4);
                eax = (uint32_t)(((int32_t)((uint32_t)((struct o_10255de0_v10 *)esi)[1].f_0_4 - (uint32_t)ecx)) >> 2u);
            }
            else
            {
                ebx = (uintptr_t)((struct o_10255de0_v22 *)loc_4);
                eax = 0u;
            }
            if (((int32_t)((uint32_t)eax)) < 0)
            {
                eax = 0u;
            }
            *out_eax = (uint32_t)eax;
            t6 = ((struct o_10001520_v178 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(((uint32_t)eax) * 4u), out_eax, &pnx_callee_ecx, out_edx)));
            ((struct o_10255de0_v22 *)ebx)[-4].f_0_4 = (uintptr_t)t6;
            if (((struct o_10255de0_v10 *)esi)->f_0_4 == ((struct o_10255de0_v10 *)esi)[1].f_0_4)
            {
                eax = (uintptr_t)t6;
                edx = ((struct o_10255de0_v10 *)esi)[1].f_0_4;
                goto L_10255ece;
            }
            eax = (uintptr_t)t6;
            ecx = ((struct o_10255de0_v10 *)esi)->f_0_4;
            edx = ((struct o_10255de0_v10 *)esi)[1].f_0_4;
        L_10255ebc:;
            if (((uint32_t *)eax) != 0)
            {
                *((uint32_t *)eax) = *((uint32_t *)ecx);
            }
            if ((uintptr_t)(((uint32_t *)ecx) + (1)) != edx)
            {
                eax = (uintptr_t)(((uint32_t *)eax) + (1));
                ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
                goto L_10255ebc;
            }
            eax = (uintptr_t)(((uint32_t *)eax) + (1));
        L_10255ece:;
            ((struct o_10255de0_v22 *)ebx)[-3].f_0_4 = eax;
            ((struct o_10255de0_v22 *)ebx)[-2].f_0_4 = eax;
            t7 = ((struct o_10255de0_v10 *)esi)[3].f_0_1;
            ((struct o_10255de0_v22 *)ebx)[-1].f_0_1 = (uint8_t)((uint8_t)t7);
            if (((struct o_10255de0_v10 *)esi)[4].f_0_4 != 0)
            {
                ecx = ((struct o_10255de0_v10 *)esi)[4].f_0_4;
                edx = ((uint32_t)edx & 0xffffff00u) | t7;
                eax = (uint32_t)(((int32_t)((uint32_t)((struct o_10255de0_v10 *)esi)[5].f_0_4 - (uint32_t)ecx)) >> 3u);
            }
            else
            {
                ecx = ((struct o_10255de0_v10 *)esi)[4].f_0_4;
                edx = ((uint32_t)edx & 0xffffff00u) | t7;
                eax = 0u;
            }
            if (((int32_t)((uint32_t)eax)) < 0)
            {
                eax = 0u;
            }
            *out_eax = ((uint32_t)eax) << 3u;
            t8 = ((struct o_10255de0_v117 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(((uint32_t)eax) << 3u), out_eax, &pnx_callee_ecx, out_edx)));
            ((struct o_10255de0_v22 *)ebx)->f_0_4 = (uintptr_t)t8;
            if (((struct o_10255de0_v10 *)esi)[4].f_0_4 == ((struct o_10255de0_v10 *)esi)[5].f_0_4)
            {
                ecx = (uintptr_t)t8;
                goto L_10255f25;
            }
            eax = ((struct o_10255de0_v10 *)esi)[4].f_0_4;
            ecx = (uintptr_t)t8;
            edx = ((struct o_10255de0_v10 *)esi)[5].f_0_4;
        L_10255f0d:;
            if (((struct o_10255de0_v124 *)ecx) != 0)
            {
                ((struct o_10255de0_v124 *)ecx)->f_0 = ((struct o_10255de0_v124 *)eax)->f_0;
                t9 = ((struct o_10255de0_v124 *)eax)->f_4;
                ((struct o_10255de0_v124 *)ecx)->f_4 = t9;
            }
            if ((uintptr_t)((((struct o_10255de0_v124 *)eax) + (1))) != edx)
            {
                eax = (uintptr_t)((((struct o_10255de0_v124 *)eax) + (1)));
                ecx = (uintptr_t)((((struct o_10255de0_v124 *)ecx) + (1)));
                goto L_10255f0d;
            }
            ecx = (uintptr_t)((((struct o_10255de0_v124 *)ecx) + (1)));
        L_10255f25:;
            t10 = arg_0xc;
            ((struct o_10255de0_v22 *)ebx)[1].f_0_4 = ecx;
            ((struct o_10255de0_v22 *)ebx)[2].f_0_4 = ecx;
            eax = t10;
            ecx = arg_0x4;
        }
        arg_0xc = (uint32_t)((uint32_t)eax + 0x30u);
        arg_0x4 = (uint32_t)((uint32_t)ecx + 0x30u);
        if ((uint32_t)ecx + 0x30u != arg2)
        {
            eax = (uint32_t)eax + 0x30u;
            ecx = (uint32_t)ecx + 0x30u;
            edx = arg2;
            esi = (uintptr_t)((((struct o_10255de0_v10 *)esi) + (12)));
            loc_4 = (uintptr_t)((((struct o_10255de0_v22 *)loc_4) + (12)));
            goto L_10255e03;
        }
        loc_4 = (uintptr_t)((((struct o_10255de0_v22 *)loc_4) + (12)));
    }
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_do_std_Xran_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) game_do_std_do_std_Xran_c((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
