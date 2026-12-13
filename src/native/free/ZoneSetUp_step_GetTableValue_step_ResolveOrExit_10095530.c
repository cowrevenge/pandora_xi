/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_step_GetTableValue_step_ResolveOrExit_10095530.h"
#include "Allocator_Generic_10311bfb.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "XiAtelBuff_empty_a_wrapper_1008a890.h"

void ZoneSetUp_step_GetTableValue_step_ResolveOrExit(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ebx = arg2;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t1), arg2, eax, t1, edx, esi, edx, &pnx_callee_edx, &pnx_callee_esi);
    t3 = in_ecx;
    t4 = machine_edx;
    if (t2 == 0xffffffffu)
    {
        eax = t2;
    }
    else
    {
        ecx = t3;
        edx = t4;
        esi = t2;
        *out_eax = esi + 0x5dcu;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t5 = Allocator_Generic(esi + 0x5dcu, in_eax, edx, &pnx_callee_edx);
        t6 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
        *out_ebx = arg2;
        *out_edx = t6;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        t7 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), arg2, t5, esi, 0u, eax, (XI_GLOBAL(uint32_t, 0x10662dccu)), edx, esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
        t8 = machine_edx;
        if ((uint8_t)arg3 != 1u)
        {
            eax = t7;
        }
        else
        {
            eax = t7;
            edx = t8;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
            t9 = (XiAtelBuff_empty_a_wrapper(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), esi, eax, edx, &pnx_callee_eax), 0u);
            eax = t9;
        }
    }
    *out_ebx = in_ebx;
    return;
}
