/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e57c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcUserMessageReady_100e57c0.h"
#include "fn_10312090_10312090.h"
#include "gcCacheGetInstallTimeSize_100e32c0.h"
#include "gcCacheGetInstallTime_100e3220.h"
#include "gcCacheLoadUserMessage_100e3340.h"
#include "gcCacheSaveUserMessage_100e32d0.h"
#include "gcMainGetActivityCount_100f0630.h"
#include "gcMainIncActivityCounter_100f0610.h"
#include "gcZoneSendClientGameStatus_100fc7f0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "ntSysGetCliExCode_100da550.h"
#include "ntSysGetSrvExCode_100da530.h"

uint32_t gcUserMessageReady(uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e58f6;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (105804)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (105804));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (gcMainGetActivityCount(&pnx_callee_eax), 0u);
        t2 = (*out_edx);
        if (t1 != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edx = t2;
            *out_ecx = eax + 0x19d50u;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            (gcCacheLoadUserMessage(eax + 0x19dd0u, eax + 0x19d50u, 0x80u, edi, esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            ecx = t7;
            edx = t8;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            xi_st32(XI_PTR(unsigned char *, eax) + (105936), (uint32_t)(0u));
            edi = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19d50u;
            eax = 0u;
            ecx = 0x20u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19d50u;
            t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105936));
            *out_ecx = t3;
            *out_edx = t4;
            pnx_esp = pnx_sp0_src - 0x8u;
            (gcCacheSaveUserMessage(t4, t3, in_df, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            ecx = t5;
            edx = t6;
        }
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t9 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xe0u, 0u, 0u, (*out_ecx), edi, edx, edx, 0xe0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0u)
        {
            ecx = t10;
            edx = t11;
        }
        else
        {
            ebx = t9;
            t12 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            esi = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19d50u;
            edi = ebx + 4u;
            ecx = 0x20u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105936));
            t14 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            xi_st32(XI_PTR(unsigned char *, ebx) + (148), (uint32_t)(t13));
            *out_eax = t14;
            *out_ecx = t13;
            *out_edx = t12;
            pnx_esp = pnx_sp0_src - 0x8u;
            t15 = (gcCacheGetInstallTime(0u, edx, esi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, ebx) + (132), (uint32_t)(t15));
            xi_st32(XI_PTR(unsigned char *, ebx) + (136), (uint32_t)(0u));
            *out_ecx = t16;
            *out_edx = t17;
            t18 = fn_10312090(ebx + 0x88u, 0x10361e0cu, 4u, ebx + 0x88u, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
            t19 = (*out_ecx);
            t20 = (*out_edx);
            *out_ecx = t19;
            *out_edx = t20;
            pnx_esp = pnx_sp0_src - 0xcu;
            t21 = (gcCacheGetInstallTimeSize(&pnx_callee_eax), 0u);
            t22 = (*out_ecx);
            t23 = (*out_edx);
            xi_st8(XI_PTR(unsigned char *, ebx) + (139), (uint8_t)((uint8_t)t21));
            *out_ecx = t22;
            *out_edx = t23;
            t24 = (ntSysGetSrvExCode(&pnx_callee_eax), 0u);
            t25 = (*out_ecx);
            t26 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, ebx) + (140), (uint32_t)(t24));
            *out_ecx = t25;
            *out_edx = t26;
            t27 = (ntSysGetCliExCode(&pnx_callee_eax), 0u);
            t28 = (*out_ecx);
            t29 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, ebx) + (144), (uint32_t)(t27));
            *out_ecx = t28;
            *out_edx = t29;
            pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebx), 0x98u, 0u);
            t30 = (*out_ecx);
            t31 = (*out_edx);
            ecx = t30;
            edx = t31;
        }
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        gcMainIncActivityCounter();
        t32 = (*out_ecx);
        t33 = (*out_edx);
        *out_ecx = t32;
        t34 = (gcMainGetActivityCount(&pnx_callee_eax), 0u);
        t35 = (*out_ecx);
        t36 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(XI_PTR(unsigned char *, t36) + (105804), (uint32_t)(t34));
        t37 = gcZoneSendClientGameStatus(XI_CAST(unsigned char *, (*out_ecx)), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t37;
    }
    return (eax & 0xffffff00u) | 1u;
L_100e58f6: ;
    return eax & 0xffffff00u;
    return eax;
}
