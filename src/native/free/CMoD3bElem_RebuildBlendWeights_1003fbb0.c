/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003fbb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoD3bElem_RebuildBlendWeights_1003fbb0.h"
#include "CMoD3bElem_wraps_GetGlobalByte_10002d80.h"
#include "YmDistVumElem_fn_1003f440_1003f440.h"

uint32_t CMoD3bElem_RebuildBlendWeights(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
double d3;
    uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1003fbbdu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1003fbbd;
    case 0x1003fbc1u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1003fbc1;
    case 0x1003fbc3u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1003fbc3;
    case 0x1003fbcdu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1003fbcd;
    case 0x1003fbdfu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1003fbdf;
    case 0x1003fbe9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1003fbe9;
    case 0x1003fbedu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1003fbed;
    case 0x1003fbf1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1003fbf1;
    case 0x1003fbf3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1003fbf3;
    case 0x1003fc2au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1003fc2a;
    default: break;
    }
E_1003fbb0:
    if (xi_ld32(self + (252)) == 0u)
    {
E_1003fbc1:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(self + (252));
E_1003fbbd:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1003fbc3:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (222)) >= 0)
    {
        edx = in_edx;
        goto L_1003fbdf;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (222)));
E_1003fbcd:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = CMoD3bElem_wraps_GetGlobalByte(eax, (*out_edx), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    if (d3 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t2;
        goto L_1003fc2a;
    }
    edx = t2;
L_1003fbdf: ;
E_1003fbdf:
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = xi_ld32(self + (260));
    }
    else
    {
        eax = xi_ld32(self + (260));
E_1003fbe9:
        if (eax == 0u)
        {
E_1003fbf1:
            ecx = 0u;
        }
        else
        {
E_1003fbed:
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_1003fbf3:
        t4 = xi_ld32(self + (444));
        pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (uint32_t)(uintptr_t)((YmDistVumElem_fn_1003f440(0u, XI_CAST(struct YmDistVumElem *, ecx), (uint32_t)(uintptr_t)(self), 0x1047bc0cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x194u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1a8u), t4, 0u, edx, esi, in_fswx, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x194u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1a8u), t4, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
        t6 = (*out_edx);
        xi_st32(self + (444), (uint32_t)(0u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x194u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1a8u);
        ecx = 5u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        eax = t5;
        edx = t6;
    }
L_1003fc2a: ;
E_1003fc2a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)(eax);
}
