/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10113ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ErrorReport_alloc_callback_node_10113ca0.h"
#include "Allocator_Generic_10311bfb.h"
#include "ErrorReport_alloc_callback_node_inner_step_100f7620.h"
#include "operator_delete_10311bf0.h"

uint32_t ErrorReport_alloc_callback_node(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x104e1b68u)) == 0u) goto L_10113cac;
    return 0u;
L_10113cac: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = Allocator_Generic(8u, in_eax, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10113d10;
    }
    eax = t1;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg3));
    XI_GLOBAL(uint32_t, 0x104e1b68u) = (uint32_t)(eax);
;
    *out_ecx = arg2;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = ErrorReport_alloc_callback_node_inner_step(arg1, 0x10113c50u, eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    if (t3 == 0u)
    {
        edx = t5;
        goto L_10113d1e;
    }
    ecx = t4;
    edx = t5;
    if ((XI_GLOBAL(uint32_t, 0x104e1b68u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1b68u));
        if (1u)
        {
            XI_GLOBAL(uint32_t, 0x104e1b68u) = (uint32_t)(0u);
;
        }
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        operator_delete(eax, in_eax);
        t6 = machine_edx;
        edx = t6;
    }
    XI_GLOBAL(uint32_t, 0x104e1b68u) = (uint32_t)(0u);
;
    *out_edx = edx;
    return 0u;
L_10113d10: ;
    XI_GLOBAL(uint32_t, 0x104e1b68u) = (uint32_t)(0u);
;
    *out_edx = edx;
    return 0xffffffffu;
L_10113d1e: ;
    *out_edx = edx;
    return 1u;
    return eax;
}
