/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsg_fn_10136fb0_10136fb0.h"
#include "CTkEventMsg_OnInitialUpdatePrimitive_10136450.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

uint32_t CTkEventMsg_fn_10136fb0(struct CTkEventMsg *self, uint32_t final_edx, uint32_t result, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (CTkEventMsg_OnInitialUpdatePrimitive(XI_PTRP(unsigned char *, self), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);

    const uint32_t this2 = (self->field_0x8);
    *out_eax = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, this2), 0u, this2, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);


    if (result != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, result) + (68), (uint8_t)((uint8_t)1u));
    }

    *out_esi = saved_esi;
    *out_edx = final_edx;
    return result;
    return 0u;
}
