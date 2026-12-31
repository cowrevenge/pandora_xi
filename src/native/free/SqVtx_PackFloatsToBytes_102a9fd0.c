/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9fd0 */
#define XI_TYPED
#include "SqVtx_PackFloatsToBytes_102a9fd0.h"

/* not converted yet: sqMemPoolAlloc */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_10275da0.h"
#ifdef XI_STACK
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t sqMemPoolAlloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemPoolAlloc(sp, ...) (sqMemPoolAlloc)(__VA_ARGS__)
#endif
/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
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
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d4;
    uint32_t eax = 0u;
    uintptr_t ebx = in_ebx;
    uint32_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    struct o_10001e70_v183 *loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10001e70_v183 *t3;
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
            t2 = (uint32_t)arg1->f_14 << 2u;
            t3 = ((struct o_10001e70_v183 *)sqMemPoolAlloc(-48, 0x0u, 0x29au, 1u, t2, (uintptr_t)(&g_103be750), in_df, in_ebp, ebx, edi, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
                t7 = loc_10 | (((uint32_t)((int8_t)t5)) << (((uint32_t)edi) & 0x1fu));
                if (((uint32_t)ebx) != 1u)
                {
                    eax = ((uint32_t)((int8_t)t5)) << (((uint32_t)edi) & 0x1fu);
                    ecx = t7;
                    edx = t6;
                    ebx = ((uint32_t)ebx) - 1u;
                    esi = (uintptr_t)(((float *)esi) + (1));
                    edi = ((uint32_t)edi) + 8u;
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
            ((uint32_t)sqMemFree(-44, esi, (uintptr_t)(&g_103be750), 0x2a4u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        }
    }
    return eax;
}

#undef sqMemPoolAlloc
#undef sqMemFree
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVtx_PackFloatsToBytes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) SqVtx_PackFloatsToBytes((struct o_102a9fd0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
