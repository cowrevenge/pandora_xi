/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100543a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_do_Stop_100543a0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"

void CMoSchedularTask_do_Stop(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100543b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100543b5;
    case 0x100543bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100543bd;
    case 0x100543c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100543c7;
    case 0x100543ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100543ce;
    case 0x100543d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100543d8;
    case 0x100543e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100543e0;
    case 0x100543e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100543e7;
    case 0x100543efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100543ef;
    case 0x100543feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100543fe;
    default: break;
    }
E_100543a0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t2 = YmGenerater_Stop(0u, XI_CAST(unsigned char *, t1), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), in_ebp, in_ebx, in_edi, (*out_edx), esi, in_fswx, in_ebp, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    esi = t1;
E_100543b5:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t4 = YmAttachments_YmAttachments_are_both_valid(XI_CAST(struct YmAttachments *, esi + 0x30u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100543bd:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (168)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (168));
E_100543c7:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

        t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
E_100543ce:
        xi_st32(XI_PTR(unsigned char *, esi) + (168), (uint32_t)(0u));
    }
E_100543d8:
    t9 = xi_ld16(XI_PTR(unsigned char *, esi) + (24));
    if ((t9 & 0x7fffu) == 0u)
    {
        pf = PARITY((uint8_t)t9);
        zf = (t9 & 0x7fffu) == 0u;
        sf = (int16_t)(t9 & 0x7fffu) < 0;
        goto L_100543ef;
    }
L_100543e0: ;
E_100543e0:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t10 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, esi), in_edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_100543e7:
    t12 = xi_ld16(XI_PTR(unsigned char *, esi) + (24));
    if ((t12 & 0x7fffu) != 0u) goto L_100543e0;
    pf = PARITY((uint8_t)t12);
    zf = (t12 & 0x7fffu) == 0u;
    sf = (int16_t)(t12 & 0x7fffu) < 0;
L_100543ef: ;
E_100543ef:
    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t13));
    *out_cf = 0u;
    *out_pf = pf;
    *out_af = 0u;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    (YmResourceFile_fn_10073b20(0u, t13, in_edi, esi, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_100543fe:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return;
}
