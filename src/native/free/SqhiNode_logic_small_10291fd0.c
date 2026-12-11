/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqhiNode_logic_small_10291fd0.h"
#include "SqhiNode_logic_small_10291fd0.h"

void SqhiNode_logic_small(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = arg1;
L_10291fd5: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(1u));
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = (SqhiNode_logic_small(XI_CAST(unsigned char *, ecx), eax, in_eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (112)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
        goto L_10291fd5;
    }
    *out_edx = edx;
    return;
}
