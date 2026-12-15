/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f4750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout1Menu_OnKeyDown_101f4750.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "YkMyroom_ClearFurniture_101d3cc0.h"
#include "menu_phase_mode_set_101236e0.h"

void MogLayout1Menu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint16_t)arg1 != 6u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (menu_phase_mode_set(0x42u), 0u);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u) goto L_101f47a8;
    ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
    if ((uint16_t)arg1 != 5u) goto L_101f47a8;
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101f47cc;
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_101f47ad;
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
    }
    else
    {
        *out_eax = (uint32_t)(int16_t)arg2 - 3u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t3 = (YkMyroom_ChangeMode(0u, XI_CAST(unsigned char *, ecx), 0u, 0xffffffffu, 1u, in_ebx, ecx, in_edi, edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, 0xffffffffu, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t4 = machine_edx;
        xi_st32(self + (20), (uint32_t)(0xffffu));
        eax = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ec94u, edx, 0u, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    eax = t5;
    edx = t6;
L_101f47a8: ;
    *out_edx = edx;
    return;
L_101f47ad: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (YkMyroom_ClearFurniture(XI_CAST(unsigned char *, ecx), 1u, 1u, 1u, 0u, 0u, ecx, machine_edx, machine_edx, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    t9 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ec94u, edx, 0u, &pnx_callee_edx), 0u);
    t10 = machine_edx;
    *out_edx = t10;
    return;
L_101f47cc: ;
    if ((XI_GLOBAL(uint32_t, 0x106631e4u)) == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        goto L_101f47a8;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106631e4u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = MyRoom_StartWithCallbackOnce(0u, XI_CAST(unsigned char *, ecx), 0x101f4a00u, eax, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_esi);
    t12 = machine_edx;
    *out_edx = t12;
    return;
}
