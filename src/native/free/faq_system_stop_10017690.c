/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017690 */
#define XI_TYPED
#include "faq_system_stop_10017690.h"
#include "CTkMenuMng_DeleteMenuAll_1015d9e0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "FDtXiRestart_101151e0.h"
#include "SqsMusicVolumeTranslate_10246790.h"
#include "gcPolMessageTerm_100f76d0.h"
#include "sqPolSetReturnValue_10310f85.h"

void faq_system_stop(uint32_t pnx_entry, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100176a5;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100176ae;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100176b8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100176c3;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100176ca;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100176d2;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100176d6;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100176e0;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100176e3;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100176ec;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100176f3;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_100176f4;
        default:
            break;
    }
    t1 = g_10456a28;
    ((struct o_10001240_v326 *)t1)->f_0 = 0xb0u;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-4) CTkMenuMng_DeleteMenuAll(0u, (struct o_1015d9e0_1 *)(&g_10621838), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1015d9e0_1 *)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    eax = t2;
    ecx = (uintptr_t)t3;
    edx = t4;
E_100176a5:;
    if (g_104638f5 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104638f5;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104638f5;
    E_100176ae:;
        if (g_1046393c == 0)
        {
            ecx = (uintptr_t)g_1046393c;
        }
        else
        {
            ecx = (uintptr_t)g_1046393c;
        E_100176b8:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t5 = (SqsMusicVolumeTranslate((struct o_10038330_v30 *)(intptr_t)(int32_t)0xffffffffu, 0u, 0u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t6 = ((void *)(*out_ecx));
            t7 = (*out_edx);
            eax = t5;
            ecx = (uintptr_t)t6;
            edx = t7;
        }
    }
E_100176c3:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t8 = (XI_AT(-8) gcPolMessageTerm(1u, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
E_100176ca:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t11 = (XI_AT(-4) FDtXiRestart((*out_eax), edx, reg_esi));
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    eax = t11;
    ecx = (uintptr_t)t12;
    edx = t13;
E_100176d2:;
    if (((int32_t)eax) < 0)
    {
    E_100176d6:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ErrorReport_NoOpVarargsA();
        t14 = 0u;
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    E_100176e0:;
    }
E_100176e3:;
    if (g_10456a50 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10456a50;
    E_100176ec:;
        sqPolSetReturnValue(((void *)(*out_ecx)), (*out_edx));
    E_100176f3:;
    }
E_100176f4:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define faq_system_stop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) faq_system_stop(((a0) == 0x100176a5u ? 1u : (a0) == 0x100176aeu ? 2u : (a0) == 0x100176b8u ? 3u : (a0) == 0x100176c3u ? 4u : (a0) == 0x100176cau ? 5u : (a0) == 0x100176d2u ? 6u : (a0) == 0x100176d6u ? 7u : (a0) == 0x100176e0u ? 8u : (a0) == 0x100176e3u ? 9u : (a0) == 0x100176ecu ? 10u : (a0) == 0x100176f3u ? 11u : (a0) == 0x100176f4u ? 12u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
