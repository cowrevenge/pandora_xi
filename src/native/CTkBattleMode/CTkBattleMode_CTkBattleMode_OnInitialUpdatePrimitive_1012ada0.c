/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ada0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkBattleMode_CTkBattleMode_OnInitialUpdatePrimitive_1012ada0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "get_font_by_index_101c8c30.h"

void CTkBattleMode_CTkBattleMode_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (*out_edi);
    uint32_t in_edi = in0_edi;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax == 0u) goto L_1012ae63;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u) goto L_1012ae63;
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
    t4 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, ecx), 0u, eax, (*out_edx), (pnx_sp0_src - 0x14u), out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if ((uint8_t)eax != 0u) goto L_1012ae4f;
    if (esi == 0u) goto L_1012adfe;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x170u)) == 2u) goto L_1012ae4f;
    esi = xi_ld32(XI_PTR(unsigned char *, esi + 0x170u));
    if (esi == 3u) goto L_1012ae4f;
L_1012adfe: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t10 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(eax));
    esi = 1u;
L_1012ae1a: ;
    *out_edi = param_1;
    *out_eax = eax;
    t12 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 8u))), esi, 0u, edx, (pnx_sp0_src - 0x18u), out_edx);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    if ((int32_t)(esi + 1u) <= 13)
    {
        esi = esi + 1u;
        goto L_1012ae1a;
    }
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x50u), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x52u), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x60u), (uint32_t)(0x42700000u));
    XI_GLOBAL(uint8_t, 0x10578174u) = (uint8_t)(0u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + 0x84u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x53u), (uint8_t)(0u));
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_1012ae4f: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    *out_edx = t14;
    t15 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t14, 1u, eax, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_1012ae63: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    *out_edx = edx;
    t18 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t17, 1u, t17, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
