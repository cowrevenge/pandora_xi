/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101338f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_showItemInfo_101338f0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_OpenInfo_1013e410.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "equip_slot_index_from_id_10131680.h"

uint32_t CTkInspect_showItemInfo(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)));
    *out_edx = in_edx;
    t2 = xi_ld32(self + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = equip_slot_index_from_id(t1, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (xi_ld8(self + (335)) != 0xffu)
    {
        edx = t4;
        edi = t3;
        goto L_10133956;
    }
    eax = (t3 & 0xffffff00u) | xi_ld8(self + (335));
    edx = t4;
    edi = t3;
    if ((int16_t)edi >= 0) goto L_10133956;
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
    *out_edx = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x10578204u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t5, 1u, eax, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    (CTkItemInfo_fn_1013bf40(t6, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t9 = (*out_edx);
    t10 = (XI_GLOBAL(uint32_t, 0x10663484u));
    xi_st8(XI_PTR(unsigned char *, t10) + (22), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t10) + (23), (uint8_t)(0x73u));
    *out_edx = t9;
    t11 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f868u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1036f868u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_10133956: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663484u))) + (8));
    pnx_esp = pnx_sp0_src - 0x8u;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t13, 1u, (XI_GLOBAL(uint32_t, 0x10663484u)), (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    if (xi_ld8(self + (335)) == 0xffu) goto L_1013399f;
    ecx = t14;
    if (xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)edi + 0x22u)) == 0u)
    {
        eax = 0u;
        edx = (uint32_t)(int16_t)edi;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)edi + 0x22u));
        edx = (uint32_t)(int16_t)edi;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t15 = CTkInspect_fn_100eb490(2u, ecx, (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t17 = CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), eax, 0u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_1013399f: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        goto L_101339cb;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
    t19 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)edi * 4u + 0x98u));
    t20 = ((uint32_t)(int16_t)edi & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)edi * 2u + 0x78u));
    *out_edi = edi;
    *out_eax = t20;
    *out_edx = t19;
    pnx_esp = pnx_sp0_src - 0x8u;
    t21 = CTkItemInfo_CTkItemInfo_do_reset_state(XI_CAST(struct CTkItemInfo *, ecx), 0u, t20, t19, 0u, eax, (pnx_esp - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t22 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t22;
    return t21;
L_101339cb: ;
    t23 = (eax & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)edi * 2u + 0x78u));
    *out_edi = edi;
    *out_edx = (uint32_t)(int16_t)edi;
    pnx_esp = pnx_sp0_src - 0x8u;
    t24 = (CTkItemInfo_OpenInfo(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, t23, 0u, 0u, edi, 0u, 0u, (pnx_esp - 0x20u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t25 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t25;
    return t24;
}
