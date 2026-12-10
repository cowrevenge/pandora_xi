/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100766f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_do__allshl_100766f0.h"
#include "free_allshl_10312a60_10312a60.h"

uint32_t CMoTask_do__allshl(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        ebx = 0u;
        ebp = 0u;
        goto L_10076721;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    ebx = 0u;
    ebp = 0u;
    esi = arg1;
    edi = 0u;
L_10076704: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = free_allshl_10312a60(XI_CAST(unsigned char *, edi * 8u), (uint32_t)(int8_t)eax, (uint32_t)((int32_t)(uint32_t)(int8_t)eax >> 0x1fu), &pnx_callee_edx);
    t2 = in_edx;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        ebx = ebx | t1;
        ebp = ebp | t2;
        esi = esi + 1u;
        edi = edi + 1u;
        goto L_10076704;
    }
    ebx = ebx | t1;
    ebp = ebp | t2;
L_10076721: ;
    esi = 0u;
L_10076723: ;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = free_allshl_10312a60(XI_CAST(unsigned char *, esi * 8u), 0x20u, 0u, &pnx_callee_edx);
    t4 = in_edx;
    if ((int32_t)(esi + 1u) < 8)
    {
        ebx = ebx | t3;
        ebp = ebp | t4;
        esi = esi + 1u;
        goto L_10076723;
    }
    ebx = ebx | t3;
    ebp = ebp | t4;
    *out_edx = ebp;
    return ebx;
    return eax;
}
