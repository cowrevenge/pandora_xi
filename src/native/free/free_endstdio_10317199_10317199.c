/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317199 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_endstdio_10317199_10317199.h"
#include "fn_10311f70_10311f70.h"
#include "fn_10312eed_10312eed.h"
#include "free_flushall_103188a1_103188a1.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_endstdio_10317199(void *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_10317199_v82 *t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-4) free_flushall_103188a1((uintptr_t)self, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (g_109b26fc == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_103171ac;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (uint32_t)(XI_AT(-16) free_lock_1031d016(0u, (void *)ecx, 2u, reg_ebp, reg_ebx, (*out_edi), edx, reg_esi, (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (uint32_t)(*out_edx);
    if (((int32_t)g_109f9420) <= 3)
    {
        eax = t4;
        ecx = 2u;
        edx = t5;
        ebx = 0u;
    }
    else
    {
        edx = t5;
        ecx = 2u;
        ebx = 0u;
        edi = 3u;
    L_10321f0a:;
        if (g_109f8414->a_0[(int32_t)edi] == 0)
        {
            eax = (uintptr_t)g_109f8414->a_0[(int32_t)edi];
        }
        else
        {
            eax = (uintptr_t)g_109f8414->a_0[(int32_t)edi];
            esi = edi << 2u;
            if ((((struct o_10317199_v38 *)eax)->f_c_1 & 0x83u) != 0u)
            {
                *out_edi = edi;
                {
                    l_c.f_0 = in_esi;
                    l_8.f_0 = in_edi;
                    t6 = (uint32_t)(XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)((struct o_10317199_v38 *)eax), (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
                }
                t7 = (uint32_t)(*out_edx);
                if (t6 == 0xffffffffu)
                {
                    ecx = (uintptr_t)((struct o_10317199_v38 *)eax);
                    eax = t6;
                    edx = t7;
                }
                else
                {
                    ecx = (uintptr_t)((struct o_10317199_v38 *)eax);
                    eax = t6;
                    edx = t7;
                    ebx = ebx + 1u;
                }
            }
            if (((int32_t)edi) >= 20)
            {
                t8 = (*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109f8414 + ((int32_t)esi) * XI_BY(1, 5)))) + 0x20u;
                *out_edx = edx;
                XI_CALL_AT(-12, (uintptr_t)g_103292f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t8);
                t9 = (*out_ecx);
                t10 = (*out_edx);
                t11 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109f8414 + ((int32_t)esi) * XI_BY(1, 5)));
                {
                    l_c.f_0 = in_esi;
                    l_8.f_0 = in_edi;
                    (XI_AT(-20) fn_10312eed((void *)t9, t11, reg_ebp, reg_ebx, (*out_edi), t10, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
                }
                t12 = (uint32_t)(*out_edx);
                t13 = g_109f8414;
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)t13 + ((int32_t)esi) * XI_BY(1, 5))) = 0u;
                eax = (uintptr_t)t13;
                ecx = t11;
                edx = t12;
            }
        }
        if (((int32_t)(edi + 1u)) < ((int32_t)g_109f9420))
        {
            edi = edi + 1u;
            goto L_10321f0a;
        }
    }
    {
        *out_edx = edx;
        free_unlock_1031d077(2u, &pnx_callee_eax, out_edx);
    }
    t14 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t14;
    return ebx;
L_103171ac:;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_endstdio_10317199(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) free_endstdio_10317199((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11)))
