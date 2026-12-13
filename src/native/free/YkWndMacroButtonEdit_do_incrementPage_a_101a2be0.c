/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroButtonEdit_do_incrementPage_a_101a2be0.h"
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "FsMacroContainer_incrementPage_101a2660.h"
#include "TextInputFiles_ClearRecord6x3D_wrapper_101a2b40.h"
#include "macro_format_default_name_101a2980.h"

uint32_t YkWndMacroButtonEdit_do_incrementPage_a(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t esi;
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
    if ((int32_t)arg1 < 0) goto L_101a2c6b;
    if ((int32_t)arg1 >= 40) goto L_101a2c6b;
    t1 = (uint32_t)((int32_t)(xi_ld32(self + (7612)) - (uint32_t)((int32_t)xi_ld32(self + (7612)) >> 0x1fu)) >> 1u);
    *out_eax = t1;
    *out_edx = (uint32_t)((int32_t)xi_ld32(self + (7612)) >> 0x1fu);
    t2 = xi_ld32(self + (7612));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = (uint32_t)(uintptr_t)((FsMacroContainer_incrementPage((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 0x103d3c84u, 0u, esi, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t4 = in_edx;
    (TextInputFiles_ClearRecord6x3D_wrapper((unsigned char *)(uintptr_t)(uintptr_t)(self)), 0u);
    if ((int32_t)(arg1 * 0x14u) >= (int32_t)(arg1 * 0x14u + 0x14u)) goto L_101a2c3d;
    esi = arg1 * 0x14u;
L_101a2c22: ;
    t5 = (uint32_t)((int32_t)(esi - (uint32_t)((int32_t)esi >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (FsMacroContainer_incrementPage((unsigned char *)(uintptr_t)(uintptr_t)(self), t5, 0x103d3c84u, 0u, esi, &pnx_callee_eax, &pnx_callee_edx), 0u);
    if ((int32_t)(esi + 2u) < (int32_t)(arg1 * 0x14u + 0x14u))
    {
        esi = esi + 2u;
        goto L_101a2c22;
    }
L_101a2c3d: ;
    t6 = (uint32_t)((int32_t)(xi_ld32(self + (7612)) - (uint32_t)((int32_t)xi_ld32(self + (7612)) >> 0x1fu)) >> 1u);
    *out_eax = t6;
    *out_edx = (uint32_t)((int32_t)xi_ld32(self + (7612)) >> 0x1fu);
    t7 = xi_ld32(self + (7612));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t8 = (uint32_t)(uintptr_t)((FsMacroContainer_FsMacroContainer_reload_user_data((struct FsMacroContainer *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t6, 0x103d3c84u, 0u, 0u, 0u, esi, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t9 = in_edx;
    *out_ebx = arg1 * 0x14u + 0x14u;
    t10 = (uint32_t)(uintptr_t)((macro_format_default_name(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0x103d3c84u, (uint32_t)(uintptr_t)(self), in_edx, esi, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u));
    *out_ebx = in_ebx;
    return (t10 & 0xffffff00u) | 1u;
L_101a2c6b: ;
    *out_ebx = in_ebx;
    return in_eax & 0xffffff00u;
    return 0u;
}
