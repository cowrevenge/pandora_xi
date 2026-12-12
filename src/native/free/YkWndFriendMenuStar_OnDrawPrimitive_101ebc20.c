/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebc20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuStar_OnDrawPrimitive_101ebc20.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"

void YkWndFriendMenuStar_OnDrawPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t1 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edi = 0u;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), t1, 1u, 1u, 0u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(8u));
    *out_eax = 8u;
    *out_edx = 0x18u;
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)(8u, 0x18u, 0x80808080u, 0u, 0u);
    t3 = in_edx;
    *out_edi = in_edi;
    *out_edx = t3;
    return;
}
