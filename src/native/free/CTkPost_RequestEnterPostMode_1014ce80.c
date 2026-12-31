/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014ce80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_RequestEnterPostMode_1014ce80.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CTkPost_CTkPost_IsOpenPost_1014cff0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "SendReqPost_work_100f7b70.h"
#include "YkWndItem_Open_101f23a0.h"

uint32_t CTkPost_RequestEnterPostMode(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x20000u, edx, in_esi, (pnx_sp0_src - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1014cfd2;
    }
    ecx = t2;
    edx = t3;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (89)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
        goto L_1014cfd2;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (196)) != 0u) goto L_1014cfd2;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)(CTkPost_CTkPost_IsOpenPost((struct CTkPost *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax));
    t5 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        goto L_1014cfdf;
    }
    edx = t5;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1014cfdf;
    }
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        goto L_1014cfdf;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (368)) == 0x21u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (368));
        goto L_1014cfc1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (368));
    if (eax == 7u) goto L_1014cfc1;
    pnx_esp = pnx_sp0_src - 0x4u;
    (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (XI_GLOBAL(uint32_t, 0x10578454u)), in_df, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
        goto L_1014cfdf;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x10663740u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = KmItem_SortSet(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e2cu))), 0u, 1u);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1036f718u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371a94u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10371a94u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371a80u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10371a80u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(self + (20), (uint32_t)(1u));
    xi_st32(self + (24), (uint32_t)(0xffffffffu));
    t12 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t12) + (182216), (uint32_t)(0u));
    t13 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t13) + (182220), (uint32_t)(0u));
    t14 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t14) + (182224), (uint32_t)(0u));
    t15 = (SendReqPost_work(1u, 0xffffffffu, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(self + (28), (uint32_t)(0xffffffffu));
    return (t15 & 0xffffff00u) | 1u;
L_1014cfc1: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t16 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x51u, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x8u), 0x51u, 0u, 0u, out_eax, (uint32_t *)(uintptr_t)(out_edx));
    return t16 & 0xffffff00u;
L_1014cfd2: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t17 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 3u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t17;
L_1014cfdf: ;
    return eax & 0xffffff00u;
    return eax;
}
