/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d26bf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXFindClosestFormat_102d26bf.h"
#include "D3DXGetFormatInfo_102d2626.h"
#include "D3DXScoreFormat_102d264a.h"

uint32_t D3DXFindClosestFormat(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    eax = t1;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    ebx = 0xffffffffu;
    edi = 0x10345708u;
L_102d271c: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_102d26d5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_102d2724: ;
    return eax;
L_102d26d5: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = D3DXGetFormatInfo(eax, edx, &pnx_callee_edx);
    t3 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) == 0u)
    {
        ecx = eax;
        edx = t3;
        goto L_102d2715;
    }
    ecx = eax;
    eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    edx = t3;
    esi = t2;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 1u) goto L_102d26f0;
    if (arg2 == 0u) goto L_102d2715;
L_102d26f0: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) == eax) goto L_102d2729;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = D3DXScoreFormat(XI_CAST(unsigned char *, arg3), esi, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 == 0xffffffffu)
    {
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        if (eax <= ebx)
        {
            zf = eax == ebx;
            if (!zf) goto L_102d2711;
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) >= xi_ld32(XI_PTR(unsigned char *, edi) + (8)))
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                goto L_102d2715;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
L_102d2711: ;
            ebx = eax;
            edi = esi;
        }
    }
L_102d2715: ;
    arg_0x4 = (uint32_t)(arg_0x4 + 4u);
    eax = arg_0x4;
    goto L_102d271c;
L_102d2729: ;
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    goto L_102d2724;
    return eax;
}
