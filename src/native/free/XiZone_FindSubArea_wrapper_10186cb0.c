/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10186cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_FindSubArea_wrapper_10186cb0.h"
#include "XiZone_FindSubArea_101889c0.h"

void XiZone_FindSubArea_wrapper(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        edx = in_edx;
        esi = eax + 0xe0u;
        edi = 0u;
L_10186cc9: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        if (t1 != 0u)
        {
            eax = t1;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
            t2 = (XiZone_FindSubArea(eax, eax, ecx, edx, &pnx_callee_eax), 0u);
            t3 = in_ecx;
            t4 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t2));
            ecx = t3;
            edx = t4;
        }
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (36)))
        {
            esi = esi + 0x16cu;
            edi = edi + 1u;
            goto L_10186cc9;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    }
    return;
}
