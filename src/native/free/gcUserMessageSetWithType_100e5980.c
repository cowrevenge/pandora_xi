/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcUserMessageSetWithType_100e5980.h"
#include "fn_10312090_10312090.h"
#include "gcCacheGetInstallTimeSize_100e32c0.h"
#include "gcCacheGetInstallTime_100e3220.h"
#include "gcCacheSaveUserMessage_100e32d0.h"
#include "gcUserMessageReady_100e57c0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "ntSysGetCliExCode_100da550.h"
#include "ntSysGetSrvExCode_100da530.h"

uint32_t gcUserMessageSetWithType(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e5a77;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcUserMessageReady(in_df, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_100e5a77;
    }
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t2) + (105936), (uint32_t)(arg1));
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19d50u;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    fn_10312090(t3, arg2, 0x80u, t2, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st8(XI_PTR(unsigned char *, t5) + (105935), (uint8_t)(0u));
    t6 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19d50u;
    *out_ecx = t6;
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x8u;
    (gcCacheSaveUserMessage(arg1, t6, in_df, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xe0u, 0u, 0u, (*out_ecx), edi, (*out_edx), (*out_edx), 0xe0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (t9 == 0u)
    {
        eax = t9;
        goto L_100e5a77;
    }
    eax = t9;
    ebx = t9;
    t10 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    esi = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19d50u;
    edi = ebx + 4u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, ebx) + (148), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t11 = (gcCacheGetInstallTime(0u, (*out_edx), esi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, ebx) + (132), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, ebx) + (136), (uint32_t)(0u));
    *out_ecx = t12;
    *out_edx = t13;
    t14 = fn_10312090(ebx + 0x88u, 0x10361e0cu, 4u, ebx + 0x88u, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_ecx = t15;
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x10u;
    t17 = (gcCacheGetInstallTimeSize(&pnx_callee_eax), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, ebx) + (139), (uint8_t)((uint8_t)t17));
    *out_ecx = t18;
    *out_edx = t19;
    t20 = (ntSysGetSrvExCode(&pnx_callee_eax), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, ebx) + (140), (uint32_t)(t20));
    *out_ecx = t21;
    *out_edx = t22;
    t23 = (ntSysGetCliExCode(&pnx_callee_eax), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, ebx) + (144), (uint32_t)(t23));
    t26 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebx), 0x98u, 0u);
    return (t26 & 0xffffff00u) | 1u;
L_100e5a77: ;
    return eax & 0xffffff00u;
    return eax;
}
