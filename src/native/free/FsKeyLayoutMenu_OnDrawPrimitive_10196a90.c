/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyLayoutMenu_OnDrawPrimitive_10196a90.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"

void FsKeyLayoutMenu_OnDrawPrimitive(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld32(self + (8)) != 0u)
    {
        ecx = xi_ld32(self + (8));
        if (arg1 != 0u)
        {
            if (arg1 == 1u)
            {
                eax = arg3;
            }
            else
            {
                eax = arg4;
            }
        }
        else
        {
            eax = arg2;
        }
        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_edi = 0u;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
        (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), eax, 1u, 1u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t1 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x25u));
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), 0x25u, 4u, 0x80808080u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (24))), in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
    *out_edi = in_edi;
    return;
}
