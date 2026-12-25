/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_do_pol_viewer_api_slot_310_10196410.h"
#include "FsConfig_do_pol_viewer_api_slot_e2c_10196470.h"
#include "pol_viewer_api_slot_310_103100b2.h"

uint32_t FsConfig_do_pol_viewer_api_slot_310(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1019641au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019641a;
    case 0x1019642au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019642a;
    case 0x1019643bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019643b;
    case 0x1019644fu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019644f;
    case 0x1019645bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019645b;
    case 0x10196461u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10196461;
    case 0x10196465u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10196465;
    default: break;
    }
E_10196410:
    if (xi_ld8(self + (4)) == 0u)
    {
        edx = in_edx;
        goto L_10196465;
    }
E_1019641a:
    t1 = xi_ld32(self + (8));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (pol_viewer_api_slot_310(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t3 = (*out_edx);
    if ((int32_t)t2 <= 0) goto L_1019643b;
    edx = t3;
E_1019642a:
    t4 = xi_ld32(self + (12));
    xi_st8(self + (4), (uint8_t)(0u));
    xi_st32(self + (16), (uint32_t)(t4));
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_1019643b: ;
E_1019643b:
    t5 = xi_ld32(self + (12)) == 0u;
    t6 = xi_ld32(self + (12));
    t7 = xi_ld32(self + (16));
    xi_st32(self + (12), (uint32_t)(t5));
    if (t6 == 0u == t7)
    {
        edx = t6;
    }
    else
    {
        eax = t5;
        edx = t6;
E_1019644f:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t8 = FsConfig_do_pol_viewer_api_slot_e2c(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t9 = (*out_edx);
        if ((int32_t)t8 < 0)
        {
            edx = t9;
        }
        else
        {
E_1019645b:
            t10 = xi_ld32(self + (12));
            xi_st32(self + (16), (uint32_t)(t10));
            edx = t10;
        }
    }
E_10196461:
    xi_st8(self + (4), (uint8_t)(0u));
L_10196465: ;
E_10196465:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
    return eax;
}
