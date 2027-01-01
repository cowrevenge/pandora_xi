/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103188aa */
#define XI_TYPED
#include "flsall_103188aa.h"
#include "free_lock_file2_103171dc_103171dc.h"
#include "free_unlock_1031d077_1031d077.h"
#include "free_unlock_file2_1031722e_1031722e.h"

/* not converted yet: free_fflush_lk_10318817 */
#ifdef XI_JUDGE32
#include "free_fflush_lk_10318817_10318817.h"
#ifdef XI_STACK
#define free_fflush_lk_10318817(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(free_fflush_lk_10318817)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define free_fflush_lk_10318817(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(free_fflush_lk_10318817)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t free_fflush_lk_10318817(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define free_fflush_lk_10318817(sp, ...) (free_fflush_lk_10318817)(__VA_ARGS__)
#endif
/* not converted yet: free_lock_1031d016 */
#ifdef XI_JUDGE32
#include "free_lock_1031d016_1031d016.h"
#ifdef XI_STACK
#define free_lock_1031d016(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(free_lock_1031d016)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define free_lock_1031d016(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(free_lock_1031d016)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t free_lock_1031d016(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_lock_1031d016(sp, ...) (free_lock_1031d016)(__VA_ARGS__)
#endif
uint32_t flsall(void *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ebx = 0u;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = ((uint32_t)free_lock_1031d016(-20, 0x0u, (uintptr_t)self, 2u, reg_ebp, (*out_ebx), reg_edi, in_edx, reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)g_109f9420) <= 0)
    {
        eax = t1;
        ecx = 2u;
        edx = t2;
        ebx = 0u;
        edi = 0u;
        goto L_10318937;
    }
    ecx = 2u;
    edx = t2;
    ebx = 0u;
    esi = 0u;
    edi = 0u;
L_103188c3:;
    if (g_109f8414->a_0[(int32_t)((uint32_t)esi)] == 0)
    {
        eax = (uintptr_t)g_109f8414->a_0[(int32_t)((uint32_t)esi)];
    }
    else
    {
        eax = (uintptr_t)g_109f8414->a_0[(int32_t)((uint32_t)esi)];
        if ((((struct o_10317199_v33 *)eax)->f_c_1 & 0x83u) != 0u)
        {
            *out_ebx = ebx;
            (XI_AT(-24) free_lock_file2_103171dc((void *)ecx, esi, (uintptr_t)((struct o_10317199_v33 *)eax), (*out_eax), reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, out_edx));
            t3 = (uint32_t)(*out_edx);
            if (((uint32_t)g_109f8414->a_0[(int32_t)((uint32_t)esi)]->f_c_4 & 0x83u) == 0u)
            {
                ecx = g_109f8414->a_0[(int32_t)((uint32_t)esi)]->f_c_4;
                edx = t3;
            }
            else
            {
                eax = (uintptr_t)g_109f8414->a_0[(int32_t)((uint32_t)esi)];
                ecx = g_109f8414->a_0[(int32_t)((uint32_t)esi)]->f_c_4;
                edx = t3;
                if (arg1 != 1u)
                {
                    if (arg1 == 0)
                    {
                        if (((uint32_t)ecx & 2u) != 0u)
                        {
                            *out_eax = eax;
                            *out_edx = edx;
                            {
                                l_c.f_0 = in_edi;
                                l_8.f_0 = in_esi;
                                t6 = ((uint32_t)free_fflush_lk_10318817(-20, eax, (*out_eax), (*out_ebx), reg_edi, (*out_edx), reg_esi, out_edx));
                            }
                            t7 = (uint32_t)(*out_edx);
                            if (t6 != 0xffffffffu)
                            {
                                ecx = eax;
                                edx = t7;
                            }
                            else
                            {
                                ecx = eax;
                                eax = t6;
                                edx = t7;
                                edi = edi | ((uint32_t)eax);
                            }
                        }
                    }
                }
                else
                {
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        l_c.f_0 = in_edi;
                        l_8.f_0 = in_esi;
                        t4 = ((uint32_t)free_fflush_lk_10318817(-20, eax, (*out_eax), (*out_ebx), reg_edi, (*out_edx), reg_esi, out_edx));
                    }
                    t5 = (uint32_t)(*out_edx);
                    if (t4 == 0xffffffffu)
                    {
                        ecx = eax;
                        edx = t5;
                    }
                    else
                    {
                        ecx = eax;
                        edx = t5;
                        ebx = ebx + 1u;
                    }
                }
            }
            t8 = (uintptr_t)g_109f8414->a_0[(int32_t)((uint32_t)esi)];
            *out_eax = (uintptr_t)g_109f8414;
            t9 = (uintptr_t)g_109f8414;
            t10 = (uint32_t)(XI_AT(-24) free_unlock_file2_1031722e((void *)ecx, esi, t8, (*out_eax), edx, out_edx));
            t11 = (*out_edx);
            eax = t10;
            ecx = t8;
            edx = t11;
        }
    }
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)g_109f9420))
    {
        esi = (uint32_t)esi + 1u;
        goto L_103188c3;
    }
L_10318937:;
    {
        *out_edx = edx;
        free_unlock_1031d077(2u, &pnx_callee_eax, out_edx);
    }
    if (arg1 == 1u)
    {
        eax = ebx;
    }
    else
    {
        eax = edi;
    }
    *out_ebx = in_ebx;
    return (uint32_t)eax;
}

#undef free_fflush_lk_10318817
#undef free_lock_1031d016
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define flsall(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) flsall((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
