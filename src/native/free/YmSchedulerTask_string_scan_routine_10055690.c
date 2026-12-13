/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_string_scan_routine_10055690.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

void YmSchedulerTask_string_scan_routine(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    unsigned zf;
    if (xi_ld32(self + (8)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (8));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        operator_delete(eax, eax);
        t1 = in_ecx;
        t2 = machine_edx;
        ecx = t1;
        edx = t2;
    }
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t3 = Allocator_Generic(~ecx, in_eax, edx, &pnx_callee_edx);
    t4 = machine_edx;
    xi_st32(self + (8), (uint32_t)(t3));
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        ecx = arg1;
        edx = eax - arg1;
L_100556ca: ;
        t5 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        xi_st8(XI_PTR(unsigned char *, ecx + edx), (uint8_t)((uint8_t)t5));
        if ((uint8_t)t5 != 0u)
        {
            eax = (eax & 0xffffff00u) | t5;
            ecx = ecx + 1u;
            goto L_100556ca;
        }
        eax = (eax & 0xffffff00u) | t5;
    }
    *out_edx = edx;
    return;
}
