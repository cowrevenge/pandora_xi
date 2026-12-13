/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015e910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_GetMenuCtrlData_1015dc10.h"
#include "CTkMenuMng_make_menu_key_10160760.h"

void CTkMenuMng_destroy_menu_by_name(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-36)));
    (CTkMenuMng_make_menu_key((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), arg1, 0u, arg1, (uint32_t)(uintptr_t)(self), in_edx), 0u);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    t1 = (uint32_t)(uintptr_t)(CTkMenuMng_GetMenuCtrlData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), eax, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = in_edx;
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t3 = (uint32_t)(uintptr_t)((CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 1u, eax, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
        eax = t3;
    }
    return;
}
