/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_do_pol_viewer_api_slot_310_a_10196390.h"
#include "FsConfig_do_pol_viewer_api_slot_e2c_10196470.h"
#include "pol_viewer_api_slot_30c_103100a7.h"
#include "pol_viewer_api_slot_310_103100b2.h"

uint32_t FsConfig_do_pol_viewer_api_slot_310_a(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x1019639au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019639a;
    case 0x101963aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101963aa;
    case 0x101963b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101963b4;
    case 0x101963d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101963d7;
    case 0x101963d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101963d9;
    case 0x101963edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101963ed;
    case 0x101963f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101963f9;
    case 0x101963ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101963ff;
    case 0x10196403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10196403;
    default: break;
    }
E_10196390:
    if (xi_ld8(self + (4)) == 0u)
    {
        edx = in_edx;
        goto L_10196403;
    }
E_1019639a:
    t1 = xi_ld32(self + (8));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (pol_viewer_api_slot_310(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t3 = (*out_edx);
    if ((int32_t)t2 <= 0)
    {
        edx = t3;
        sf = (int32_t)t2 < 0;
        goto L_101963d7;
    }
    edx = t3;
E_101963aa:
    if (xi_ld32(self + (12)) == xi_ld32(self + (16))) goto L_101963ff;
    eax = xi_ld32(self + (16));
    ecx = xi_ld32(self + (12));
E_101963b4:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = (pol_viewer_api_slot_30c(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t5 = (*out_edx);
    t6 = xi_ld32(self + (16));
    xi_st32(self + (8), (uint32_t)(t4));
    xi_st32(self + (12), (uint32_t)(t6));
    *out_esi = in_esi;
    *out_edx = t5;
    return 1u;
L_101963d7: ;
E_101963d7:
    if (!sf) goto L_10196403;
E_101963d9:
    t7 = xi_ld32(self + (12)) == 0u;
    t8 = xi_ld32(self + (12));
    t9 = xi_ld32(self + (16));
    xi_st32(self + (12), (uint32_t)(t7));
    if (t8 == 0u == t9)
    {
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
E_101963ed:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t10 = FsConfig_do_pol_viewer_api_slot_e2c(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t11 = (*out_edx);
        if ((int32_t)t10 < 0)
        {
            edx = t11;
        }
        else
        {
E_101963f9:
            t12 = xi_ld32(self + (12));
            xi_st32(self + (16), (uint32_t)(t12));
            edx = t12;
        }
    }
L_101963ff: ;
E_101963ff:
    xi_st8(self + (4), (uint8_t)(0u));
L_10196403: ;
E_10196403:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
    return eax;
}
