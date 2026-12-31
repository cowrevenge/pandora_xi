/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012eff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_RequestEnterDeliveryMode_1012eff0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkDelivery_CTkDelivery_CanEnterDeliveryBox_1012f100.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkStringDlg_SetCaptionString_1014f7d0.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "SendReqPost_work_100f7b70.h"
#include "YkWndItem_Open_101f23a0.h"

uint32_t CTkDelivery_RequestEnterDeliveryMode(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    ;
    switch (pnx_entry)
    {
    case 0x1012effeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012effe;
    case 0x1012f000u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012f000;
    case 0x1012f01eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012f01e;
    case 0x1012f022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012f022;
    default: break;
    }
E_1012eff0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)(CTkDelivery_CTkDelivery_CanEnterDeliveryBox((struct CTkDelivery *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, 0u, 0u, in_df, in_ebp, in_ebx, edi, edx, 0u, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_1012f000;
    }
    eax = t1;
E_1012effe:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1012f000: ;
E_1012f000:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (XI_GLOBAL(uint32_t, 0x1057819cu)), in_df, in_ebp, in_ebx, edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
        edx = t3;
        goto L_1012f022;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
E_1012f01e:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1012f022: ;
E_1012f022:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1036f718u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = KmItem_SortSet(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e2cu))), 0u, 1u);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f704u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1036f704u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f6f0u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1036f6f0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    eax = 0u;
    ecx = 0x68u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t10 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t10) + (182216), (uint32_t)(eax));
    t11 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t11) + (182220), (uint32_t)(0u));
    t12 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t12) + (182224), (uint32_t)(0u));
    *out_ecx = t12;
    *out_edx = t10;
    t13 = (SendReqPost_work(2u, 0xffffffffu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0x10u;
    t16 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x2eu, 0u, pnx_esp, 9u, 0x2eu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t17 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkStringDlg_SetCaptionString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))), t16, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(self + (444), (uint32_t)(0xffffffffu));
    xi_st32(self + (448), (uint32_t)(0xffffffffu));
    xi_st16(self + (436), (uint16_t)(1u));
    xi_st16(self + (438), (uint16_t)(0x18u));
    xi_st16(self + (440), (uint16_t)(0x18u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
    return eax;
}
