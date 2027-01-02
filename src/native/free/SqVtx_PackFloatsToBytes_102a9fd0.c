/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9fd0 */
#define XI_TYPED
#include "SqVtx_PackFloatsToBytes_102a9fd0.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t SqVtx_PackFloatsToBytes(struct o_102a9fd0_0 *arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d4;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    struct o_10001520_v178 *loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10001520_v178 *t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 != 0)
    {
        t1 = arg1->a_54[(int32_t)arg2];
        if (arg1->a_54[(int32_t)arg2] != 0)
        {
            esi = t1;
            loc_8 = t1;
            t2 = arg1->f_14 << 2u;
            {
                l_1c.f_0 = in_edi;
                l_18.f_0 = in_esi;
                l_14.f_0 = in_ebx;
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                pnx_callee_eax = reg_eax;
                t3 = ((struct o_10001520_v178 *)(XI_AT(-48) sqMemPoolAlloc(0u, 0x29au, 1u, t2, (uintptr_t)(&g_103be750), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            }
            if (((int32_t)arg1->f_14) <= 0)
            {
                ecx = 0u;
                edx = (uintptr_t)t3;
                goto L_102aa08e;
            }
            ecx = 0u;
            edx = (uintptr_t)t3;
            loc_4 = t3;
            loc_c = 0u;
        L_102aa024:;
            if (((int32_t)arg1->a_18[(int32_t)arg2]) <= 0)
            {
                loc_10 = 0u;
            }
            else
            {
                eax = arg1->a_18[(int32_t)arg2];
                edx = eax * ecx;
                ebx = eax;
                esi = (uint32_t)esi + ((eax * ecx) * 4u);
                edi = 0u;
                loc_10 = 0u;
            L_102aa040:;
                *out_edx = (uint32_t)edx;
                d4 = xi_fr(pnx_fcw, ((double)(*((float *)esi))) * ((double)g_10329a20));
                xi_fpush(pnx_st, pnx_top, d4);
                t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t6 = (uint32_t)(*out_edx);
                t7 = loc_10 | (((uint32_t)((int8_t)t5)) << (edi & 0x1fu));
                if (ebx != 1u)
                {
                    eax = ((uint32_t)((int8_t)t5)) << (edi & 0x1fu);
                    ecx = t7;
                    edx = t6;
                    ebx = ebx - 1u;
                    esi = (uintptr_t)(((float *)esi) + (1));
                    edi = edi + 8u;
                    loc_10 = t7;
                    goto L_102aa040;
                }
                loc_10 = t7;
                ecx = loc_c;
                edx = (uintptr_t)loc_4;
                esi = loc_8;
            }
            ((uint32_t *)edx)[(int32_t)ecx] = loc_10;
            if (((int32_t)(ecx + 1u)) < ((int32_t)arg1->f_14))
            {
                loc_c = ecx + 1u;
                ecx = ecx + 1u;
                goto L_102aa024;
            }
            ecx = ecx + 1u;
        L_102aa08e:;
            arg1->a_54[(int32_t)arg2] = edx;
            arg1->a_18[(int32_t)arg2] = 1u;
            (XI_AT(-44) sqMemFree(esi, (uintptr_t)(&g_103be750), 0x2a4u, in_df, &pnx_callee_eax, out_ecx, out_edx));
        }
    }
    return reg_eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVtx_PackFloatsToBytes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) SqVtx_PackFloatsToBytes((struct o_102a9fd0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
