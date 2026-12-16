/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027dba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_ReleaseRefs_1027dba0.h"
#include "SqObject_Release_10285760.h"

void Chn_ReleaseRefs(uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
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
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (188)) == 0u)
    {
        edx = in_edx;
        esi = arg_0x4;
    }
    else
    {
        eax = arg_0x4 + 0xbcu;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (188));
        esi = arg_0x4;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (SqObject_Release(eax, edx, edx, eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t1 = machine_edx;
        edx = t1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (184)) != 0u)
    {
        eax = esi + 0xb8u;
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (184));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (SqObject_Release(eax, edx, edx, eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t2 = machine_edx;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (180)) == 0u) goto L_1027dbf4;
    eax = esi + 0xb4u;
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 8u & 2u) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_1027dbf6;
    }
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
L_1027dbf4: ;
    return;
L_1027dbf6: ;
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    SqObject_Release(ecx, edx, edx, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
