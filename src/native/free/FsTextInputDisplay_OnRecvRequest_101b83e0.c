/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b83e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay_OnRecvRequest_101b83e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsPreParser_setDefaultHeader_101ad670.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void FsTextInputDisplay_OnRecvRequest(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (arg_0x4 > 0x200u)
    {
        eax = arg_0x4;
        goto L_101b8496;
    }
    eax = arg_0x4;
    zf = arg_0x4 == 0x200u;
    if (zf) goto L_101b8478;
    if (eax == 4u) goto L_101b8443;
    if (eax != 8u)
    {
        edx = in_edx;
        goto L_101b84c0;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x103798ccu, 0x10621838u, 0u, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101b84c0;
    }
    eax = t1;
    edx = t2;
    xi_st8(self + (36), (uint8_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103798ccu, edx, 0u, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    arg_0x4 = (uint32_t)(0x103798e0u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t4;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, t4), 0x10621838u, t4, 0u, (uint32_t *)(uintptr_t)(out_edx)); return;
L_101b8443: ;
    if (xi_ld8(self + (36)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (36));
        edx = in_edx;
        goto L_101b84c0;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103798ccu, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, zf, in_ebx, in_edi, in_esi, 0x103798ccu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t5 = machine_edx;
    *out_edx = t5;
    t6 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103798e0u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, zf, in_ebx, in_edi, in_esi, 0x103798e0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = machine_edx;
    xi_st8(self + (36), (uint8_t)(0u));
    *out_edx = t7;
    return;
L_101b8478: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = (FsPreParser_setDefaultHeader(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662da4u))), 2u, 0u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10662da4u)), in_edi, edx, in_esi, in_of, in_pf, in_sf, zf, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t9 = machine_edx;
    t10 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), t8, (XI_GLOBAL(uint32_t, 0x10662da0u)), t9, &pnx_callee_eax), 0u);
    t11 = machine_edx;
    *out_edx = t11;
    return;
L_101b8496: ;
    if (eax == 0x400u)
    {
        edx = in_edx;
        goto L_101b84af;
    }
    if (eax != 0x2000u)
    {
        edx = in_edx;
        goto L_101b84c0;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), eax, (XI_GLOBAL(uint32_t, 0x10662da0u)), in_edx, &pnx_callee_eax), 0u);
    t12 = machine_edx;
    edx = t12;
L_101b84af: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t13 = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, eax, (XI_GLOBAL(uint32_t, 0x10662da0u)), edx, &pnx_callee_eax), 0u);
    t14 = machine_edx;
    xi_st8(self + (36), (uint8_t)(0u));
    eax = t13;
    edx = t14;
L_101b84c0: ;
    *out_edx = edx;
    return;
}
