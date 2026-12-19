/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10053dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_YmGenerater_UpdateAttachIfPresent_10053dd0.h"
#include "YmGenerater_UpdateAttach_10053c80.h"
#include "YmGenerater_YmGenerater_find_attach_command_first_100492b0.h"

void YmGenerater_YmGenerater_UpdateAttachIfPresent(struct YmGenerater *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1 != 0u)
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = YmGenerater_YmGenerater_find_attach_command_first(XI_PTRP(struct YmGenerater *, self), 0x11u);
        t2 = (*out_edx);
        if (t1 != 0u)
        {
            eax = t1;
            edx = t2;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (YmGenerater_UpdateAttach(0u, XI_PTRP(unsigned char *, self), eax, arg1, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_fswx, in_ebx, in_edi, edx, in_esi, eax, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        }
    }
    return;
}
