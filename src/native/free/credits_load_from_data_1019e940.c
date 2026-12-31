/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019e940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "credits_load_from_data_1019e940.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "credits_do_isShortcutAssined_1019ea00.h"
#include "credits_find_menu_shape_file_1019dff0.h"

uint32_t credits_load_from_data(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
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
    t1 = xi_ld8(self + (87));
    xi_st8(self + (86), (uint8_t)(0u));
    if ((uint8_t)t1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        edx = in_edx;
        goto L_1019e965;
    }
    eax = (in_eax & 0xffffff00u) | t1;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((credits_find_menu_shape_file((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (pnx_sp0_src - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t3 = (*out_edx);
    if ((int32_t)t2 >= 0)
    {
        eax = t2;
        edx = t3;
        goto L_1019e965;
    }
    eax = t2;
    return 0xffffffffu;
L_1019e965: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), arg1, eax, edx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((int32_t)t4 >= 0)
    {
        edi = t4;
        goto L_1019e984;
    }
    eax = t4;
    return 0xffffffffu;
L_1019e984: ;
    t5 = edi + xi_ld8(self + (85)) + xi_ld8(self + (86)) + 1u;
    pnx_esp = pnx_sp0_src - 0xcu;
    (TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self + 0x2cu), t5, in_df, eax, edi, edx, in_esi, edi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = edi + xi_ld8(self + (85)) + xi_ld8(self + (86)) + 1u;
    t7 = xi_ld8(self + (85));
    xi_st32(self + (48), (uint32_t)(t6));
    eax = edi + t7;
L_1019e9be: ;
    t8 = xi_ld32(self + (44)) + xi_ld8(self + (85));
    *out_eax = eax;
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0xcu;
    t9 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), 0u, arg1, t8, edi, in_esi, (pnx_sp0_src - 0x24u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    if ((int32_t)t9 < (int32_t)edi)
    {
        eax = t9;
        goto L_1019e9be;
    }
    eax = t9;
    edx = t10;
    pnx_esp = pnx_sp0_src - 0x10u;
    (credits_do_isShortcutAssined((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(self + (76), (uint32_t)(arg2));
    xi_st32(self + (80), (uint32_t)(arg3));
    return 1u;
    return eax;
}
