/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "faq_system_stop_10017690.h"
#include "CTkMenuMng_DeleteMenuAll_1015d9e0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "FDtXiRestart_101151e0.h"
#include "SqsMusicVolumeTranslate_10246790.h"
#include "gcPolMessageTerm_100f76d0.h"
#include "sqPolSetReturnValue_10310f85.h"

void faq_system_stop(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100176a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100176a5;
    case 0x100176aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100176ae;
    case 0x100176b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100176b8;
    case 0x100176c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100176c3;
    case 0x100176cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100176ca;
    case 0x100176d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100176d2;
    case 0x100176d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100176d6;
    case 0x100176e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100176e0;
    case 0x100176e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100176e3;
    case 0x100176ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100176ec;
    case 0x100176f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100176f3;
    case 0x100176f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100176f4;
    default: break;
    }
E_10017690:
    t1 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0xb0u));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (CTkMenuMng_DeleteMenuAll(0u, XI_CAST(unsigned char *, 0x10621838u), in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_100176a5:
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
E_100176ae:
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
E_100176b8:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t5 = (SqsMusicVolumeTranslate(0xffffffffu, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t6 = (*out_ecx);
            t7 = (*out_edx);
            eax = t5;
            ecx = t6;
            edx = t7;
        }
    }
E_100176c3:
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t8 = gcPolMessageTerm(1u, eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_100176ca:
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t11 = FDtXiRestart((*out_eax), edx, 0u, (pnx_esp - 0x4u));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_100176d2:
    if ((int32_t)eax < 0)
    {
E_100176d6:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t14 = (ErrorReport_NoOpVarargsA(), 0u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
E_100176e0: ;
    }
E_100176e3:
    if ((XI_GLOBAL(uint8_t, 0x10456a50u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456a50u));
E_100176ec:
        pnx_esp = pnx_sp0_src - 0x0u;
        (sqPolSetReturnValue(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
E_100176f3: ;
    }
E_100176f4:
    return;
}
