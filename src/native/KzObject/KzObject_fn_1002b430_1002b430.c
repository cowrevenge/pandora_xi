/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002b430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_1002b430_1002b430.h"
#include "KzObject_GetOsmResFile_10029e70.h"

void KzObject_fn_1002b430(struct KzObject *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (KzObject_GetOsmResFile((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        if ((int32_t)arg1 <= 0)
        {
            edx = 0u;
            goto L_1002b455;
        }
        edx = 0u;
L_1002b446: ;
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u)
        {
            eax = ecx + 4u;
            goto L_1002b463;
        }
        eax = ecx + 4u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        if ((int32_t)(edx + 1u) < (int32_t)arg1)
        {
            edx = edx + 1u;
            goto L_1002b446;
        }
        edx = edx + 1u;
L_1002b455: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, arg3 + t3 + 0xcu), (uint8_t)((uint8_t)arg2));
        eax = t3;
        edx = (edx & 0xffffff00u) | (uint8_t)arg2;
    }
L_1002b463: ;
    *out_edx = edx;
    return;
}
