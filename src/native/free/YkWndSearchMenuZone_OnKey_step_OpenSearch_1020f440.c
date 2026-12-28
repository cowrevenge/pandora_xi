/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020f440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_1020f440.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchList_fn_100e3200_100e3200.h"
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_101080e0.h"
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_a_101080a0.h"
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step_100f9900.h"

void YkWndSearchMenuZone_OnKey_step_OpenSearch(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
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
    case 0x1020f451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1020f451;
    case 0x1020f457u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1020f457;
    case 0x1020f48eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020f48e;
    case 0x1020f490u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020f490;
    case 0x1020f4d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1020f4d3;
    default: break;
    }
E_1020f440:
    if ((int16_t)arg_0x4 < 0)
    {
        eax = (in_eax & 0xffff0000u) | arg_0x4;
        goto L_1020f4d3;
    }
    eax = (in_eax & 0xffff0000u) | arg_0x4;
E_1020f451:
    if ((int16_t)eax >= 12) goto L_1020f4d3;
E_1020f457:
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
    *out_edx = (uint32_t)(int16_t)eax;
    t1 = (XI_GLOBAL(uint32_t, 0x10664494u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = (YkWndSearchList_fn_100e3200((uint32_t)(int16_t)eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_ecx = t3;
    *out_edx = t4;
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step(t5);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_eax = (uint8_t)t6;
    *out_ecx = t7;
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = (YkWndSearchList_fn_100e3200((uint8_t)t6, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t2 != 0xf800000u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        esi = t1 + 0x5cu;
        edi = t2;
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        esi = t1 + 0x5cu;
E_1020f48e:
        edi = eax;
    }
E_1020f490:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t12 = (YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0x10u;
    t15 = (YkWndSearchMenuZone_OnKey_step_OpenSearch_inner_step_a(XI_CAST(uint32_t *, esi), edi, edi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t16 = (*out_edx);
    *out_edx = t16;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t17 = (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 1u, esi, 1u, 0u, 0u, 0u, in_df, t15, in_ebp, in_ebx, edi, (*out_edx), esi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t18 = (*out_edx);
    *out_edi = edi;
    t19 = (uint32_t)(uintptr_t)((YkWndSearchMenuZone_CloseZone((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t18, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t20 = (*out_edx);
    arg_0x4 = (uint32_t)(0x10385a64u);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t20;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, t20), 0x10621838u, esi, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
L_1020f4d3: ;
E_1020f4d3:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
