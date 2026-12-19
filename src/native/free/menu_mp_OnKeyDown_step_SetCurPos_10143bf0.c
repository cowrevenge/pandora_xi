/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_OnKeyDown_step_SetCurPos_10143bf0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "menu_mp_fn_10141c20_10141c20.h"

uint32_t menu_mp_OnKeyDown_step_SetCurPos(uint32_t arg1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = menu_mp_fn_10141c20(arg1, eax, &pnx_callee_eax);
    if ((uint16_t)t1 == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578280u));
        goto L_10143c73;
    }
    eax = t1;
    ecx = (XI_GLOBAL(uint32_t, 0x10578280u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (56)) == 0u) goto L_10143c6b;
    esi = (in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (32));
    edi = xi_ld32(XI_PTR(unsigned char *, ecx) + (56));
    if ((int16_t)esi <= 0) goto L_10143c39;
    esi = (uint32_t)(int16_t)esi;
    edx = 0u;
    ebx = (uint16_t)eax + 0x7400u;
    eax = edi + 0x48u;
L_10143c2d: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == ebx) goto L_10143c66;
    if ((int32_t)(edx + 1u) < (int32_t)esi)
    {
        eax = eax + 0x54u;
        edx = edx + 1u;
        goto L_10143c2d;
    }
L_10143c39: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578288u))) + (28));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (YkWndList_SetCurPos(XI_CAST(unsigned char *, ecx), t2, 0u, 0u, (XI_GLOBAL(uint32_t, 0x10578288u)), 0u, ebx, edi, (*out_edx), esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578280u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10578280u));
    t5 = (XI_GLOBAL(uint32_t, 0x10578280u));
    t6 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t4, 0u, t3, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t6 & 0xffffff00u) | 1u;
L_10143c66: ;
    loc_14 = edx;
L_10143c7f: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = (YkWndList_SetCurPos(XI_CAST(unsigned char *, ecx), loc_14, 0u, 0u, eax, 0u, ebx, edi, (*out_edx), esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578280u))) + (8));
    t10 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t9, 0u, t9, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t10 & 0xffffff00u) | 1u;
L_10143c6b: ;
    return eax & 0xffffff00u;
L_10143c73: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578288u))) + (28));
    eax = t7;
    edx = (XI_GLOBAL(uint32_t, 0x10578288u));
    loc_14 = t7;
    goto L_10143c7f;
    return eax;
}
