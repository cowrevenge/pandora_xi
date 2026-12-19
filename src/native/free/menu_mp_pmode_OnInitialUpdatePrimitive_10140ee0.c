/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_pmode_OnInitialUpdatePrimitive_10140ee0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "menu_do_HaveData_101410d0.h"

void menu_mp_pmode_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_10140f84;
    }
    ecx = t2;
    edx = t3;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
        goto L_10140f84;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
    if ((XI_GLOBAL(uint16_t, 0x10485f7au)) == 0u)
    {
        eax = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
        esi = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
        esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
        eax = (uint32_t)(int16_t)eax;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_ecx), (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        edx = t5;
        goto L_10140f71;
    }
    eax = t4;
    edx = t5;
    if (esi == 0u) goto L_10140f3c;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (368)) == 2u) goto L_10140f71;
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
    if (esi == 3u) goto L_10140f71;
L_10140f3c: ;
    esi = 1u;
L_10140f41: ;
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), esi, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    if ((int32_t)(esi + 1u) <= 8)
    {
        eax = t6;
        edx = t7;
        esi = esi + 1u;
        goto L_10140f41;
    }
    eax = t6;
    edx = t7;
    t8 = xi_ld32(self + (24));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = (uint32_t)(uintptr_t)(menu_do_HaveData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t8, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, t8, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)));
    t10 = xi_ld32(self + (8));
    xi_st8(self + (20), (uint8_t)((uint8_t)t9));
    xi_st8(self + (60), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t10) + (132), (uint8_t)(0u));
    *out_edi = in_edi;
    *out_edx = t10;
    return;
L_10140f71: ;
    t11 = xi_ld32(self + (8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t12 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t11, 1u, t11, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t13;
    return;
L_10140f84: ;
    t14 = xi_ld32(self + (8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t15 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t14, 1u, eax, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t16;
    return;
}
