/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102531d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopSystemActivate_102531d0.h"
#include "sqopTrackSetIndex_10289f10.h"

uint32_t sqopSystemActivate(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_1025321f;
    }
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 4u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_1025321f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if ((eax & 8u) == 0u) goto L_1025321f;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    if ((int32_t)t1 > 0)
    {
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        ebx = 0u;
        edi = 0u;
L_102531fe: ;
        t2 = ebx + xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
        *out_ecx = ecx;
        *out_edx = edx;
        (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (-12));
        sqopTrackSetIndex(t2, 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)))
        {
            ecx = t3;
            edx = t4;
            ebx = ebx + 0x10u;
            edi = edi + 1u;
            goto L_102531fe;
        }
    }
    return 0u;
L_1025321f: ;
    return 0xffffffffu;
    return eax;
}
