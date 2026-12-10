/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_choice_list_get_entry_10126670.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t menu_choice_list_get_entry(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_edi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t edi;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((int32_t)arg_0x4 >= (int32_t)xi_ld32(self + (16))) goto L_101266a3;
    eax = arg_0x4;
    if ((int32_t)eax < 0) goto L_101266a3;
    zf = eax == 0u;
    arg_0x4 = (uint32_t)(xi_ld32(self + (0)));
    if (zf)
    {
        edi = in_edi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
        edi = eax;
L_1012668b: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-8)));
        CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(pnx_sp0 + (4)), &pnx_callee_edx);
        if (edi != 1u)
        {
            edi = edi - 1u;
            goto L_1012668b;
        }
        edi = xi_ld32(pnx_sp0 + (-8));
    }
    *out_edi = edi;
    return arg_0x4;
L_101266a3: ;
    return 0u;
    return eax;
}
