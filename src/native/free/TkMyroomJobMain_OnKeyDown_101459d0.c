/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101459d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkMyroomJobMain_OnKeyDown_101459d0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "YkMyroom_fn_101d32c0_101d32c0.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

uint32_t TkMyroomJobMain_OnKeyDown(uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x4 != 5u)
    {
        eax = (in_eax & 0xffff0000u) | arg_0x4;
        goto L_10145a45;
    }
    if ((int16_t)arg_0x8 <= 0)
    {
        eax = (uint32_t)(int16_t)arg_0x8;
        edx = in_edx;
        goto L_10145a8d;
    }
    eax = (uint32_t)(int16_t)arg_0x8;
    if ((int32_t)eax <= 2) goto L_10145a1c;
    if (eax != 3u)
    {
        edx = in_edx;
        goto L_10145a8d;
    }
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        edx = in_edx;
        goto L_10145a8d;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
    t1 = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
    t2 = (XI_GLOBAL(uint8_t, 0x10485642u));
    arg_0x8 = (uint32_t)(t1);
    t3 = (in_edx & 0xffffff00u) | t2;
    arg_0x4 = (uint32_t)(t3);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t3;
    YkMyroom_fn_101d32c0(XI_CAST(struct YkMyroom *, ecx), arg_0x4, arg_0x8, t1, t3, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return pnx_callee_eax;
L_10145a1c: ;
    if ((XI_GLOBAL(uint32_t, 0x105782c0u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105782c0u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105782c0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(eax));
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = YkMyroom_SetJobChange(6u);
    t5 = (*out_edx);
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), t4, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x10u), t4, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_10145a45: ;
    if ((uint16_t)eax != 6u)
    {
        edx = in_edx;
        goto L_10145a8d;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103715f8u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = player_in_mog_house_or_nomad(0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        edx = t11;
        goto L_10145a7e;
    }
    edx = t11;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036fff0u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1036fff0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_10145a7e: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t14 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371648u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10371648u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_10145a8d: ;
    *out_edx = edx;
    return eax;
}
