/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015ebd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_find_menu_by_name_alt_1015ebd0.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuMng_GetMenuCtrlData_1015dc10.h"
#include "CTkMenuMng_make_menu_key_10160760.h"

void CTkMenuMng_CTkMenuMng_find_menu_by_name_alt(struct CTkMenuMng *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-36)));
    (CTkMenuMng_make_menu_key(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), arg1, 0u, arg1, (uint32_t)(uintptr_t)(self), in_edx), 0u);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    t1 = CTkMenuMng_GetMenuCtrlData(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), eax, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = in_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
        t3 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, eax), eax, eax, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t4 = in_edx;
        if (t3 == 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            edx = t4;
            xi_st8(XI_PTR(unsigned char *, eax) + (68), (uint8_t)(2u));
            xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(0x14u));
        }
    }
    *out_edx = edx;
    return;
}
