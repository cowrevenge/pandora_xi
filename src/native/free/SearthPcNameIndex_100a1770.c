/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a1770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SearthPcNameIndex_100a1770.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

uint32_t SearthPcNameIndex(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YkWndPartyLeader1_fn_100e8b80((uint32_t)(uintptr_t)(self), 5u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t3;
        goto L_100a1794;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_100a1786: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == arg1) goto L_100a17c2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = NetCellFont_SelectNext(edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_100a1786;
    }
    edx = t6;
L_100a1794: ;
    ecx = 0u;
L_100a1796: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) == 0u) goto L_100a17af;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) == arg1)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
        goto L_100a17ca;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
L_100a17af: ;
    if ((int32_t)(ecx + 1u) < 2304)
    {
        ecx = ecx + 1u;
        goto L_100a1796;
    }
    *out_edx = edx;
    return 0x103d3c84u;
L_100a17c2: ;
    *out_edx = edx;
    return eax + 2u;
L_100a17ca: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u))) + (528)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) + 0x214u;
        goto L_100a17e9;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
    *out_edx = edx;
    return ecx + 0x7cu;
L_100a17e9: ;
    *out_edx = edx;
    return eax;
    return eax;
}
