/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b5b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeLoadExtraZone2_100b5b70.h"
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "XiEvent_XiEvent_reload_zone_globals_100b5c30.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiZone_Open_1018b3a0.h"

void XiEvent_CodeLoadExtraZone2(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t t1;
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
    case 0x100b5b7du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_100b5b7d;
    case 0x100b5b89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_100b5b89;
    case 0x100b5ba2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_100b5ba2;
    case 0x100b5bb5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_100b5bb5;
    case 0x100b5bd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_100b5bd3;
    case 0x100b5beeu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_100b5bee;
    case 0x100b5bf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100b5bf4;
    case 0x100b5bfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100b5bfa;
    case 0x100b5bffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100b5bff;
    case 0x100b5c0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100b5c0a;
    default: break;
    }
E_100b5b70:
    if ((XI_GLOBAL(uint32_t, 0x10489910u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10489910u));
        goto L_100b5bee;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10489910u));
E_100b5b7d:
    if (eax == 0x12cu) goto L_100b5ba2;
E_100b5b89:
    XI_GLOBAL(uint32_t, 0x10489910u) = (uint32_t)(0x12cu);
;
    XI_GLOBAL(uint8_t, 0x104898f9u) = (uint8_t)(1u);
;
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b5ba2: ;
E_100b5ba2:
    t1 = (XI_GLOBAL(uint32_t, 0x10489918u));
    XI_GLOBAL(uint32_t, 0x10489910u) = (uint32_t)(0u);
;
    if (t1 == 0u)
    {
        eax = t1;
E_100b5bb5:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t2 = (XiEvent_XiEvent_reload_zone_globals((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t3 = (*out_edx);
        *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        (XiZone_Open(0u, XI_CAST(unsigned char *, (*out_ecx)), t4, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        XI_GLOBAL(uint8_t, 0x104898f9u) = (uint8_t)(1u);
;
    }
E_100b5bd3:
    XI_GLOBAL(uint32_t, 0x10489918u) = (uint32_t)(0u);
;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 3u)));
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b5bee: ;
E_100b5bee:
    edx = in_edx;
    esi = 0x10480af0u;
L_100b5bf4: ;
E_100b5bf4:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_100b5bfa:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t7 = XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, ecx), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
E_100b5bff:
    if ((int32_t)(esi + 4u) < (int32_t)0x10482ef0u)
    {
        esi = esi + 4u;
        goto L_100b5bf4;
    }
E_100b5c0a:
    t9 = (XI_GLOBAL(uint32_t, 0x10489910u));
    XI_GLOBAL(uint8_t, 0x104898f9u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x10489910u) = (uint32_t)(t9 + 1u);
;
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
