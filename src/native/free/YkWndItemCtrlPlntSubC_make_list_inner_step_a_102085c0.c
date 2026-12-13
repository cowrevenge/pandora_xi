/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102085c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_make_list_inner_step_a_102085c0.h"
#include "YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step_100fcc50.h"

uint32_t YkWndItemCtrlPlntSubC_make_list_inner_step_a(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = 0u;
    esi = 0u;
L_102085c9: ;
    t1 = (eax & 0xffffff00u) | xi_ld8(self + (34));
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(0u, t1, 0x1201u, esi, eax, ecx, esi, in_of, in_pf, in_sf, in_zf, eax, &pnx_callee_esi);
    t3 = in_ecx;
    t4 = machine_edx;
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        ebx = ebx + 1u;
    }
    if ((int32_t)(esi + 1u) < 256)
    {
        esi = esi + 1u;
        goto L_102085c9;
    }
    *out_edi = in_edi;
    return ebx;
    return eax;
}
