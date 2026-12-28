/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10040ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmVumElem_OnDraw_10040ba0.h"
#include "CMoD3bElem_wraps_GetGlobalByte_10002d80.h"
#include "CMoDistModelElem_DrawBatches_10040220.h"
#include "CMoElemFamily_SharedEarlyExit_10040c20.h"

uint32_t YmVumElem_OnDraw(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x10040badu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10040bad;
    case 0x10040bb7u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10040bb7;
    case 0x10040bbbu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10040bbb;
    case 0x10040bbdu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10040bbd;
    case 0x10040bc7u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10040bc7;
    case 0x10040bd9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10040bd9;
    case 0x10040be3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10040be3;
    case 0x10040bebu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10040beb;
    case 0x10040bf5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10040bf5;
    case 0x10040c06u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10040c06;
    case 0x10040c15u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10040c15;
    default: break;
    }
E_10040ba0:
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = xi_ld32(self + (260));
        edx = in_edx;
        goto L_10040c15;
    }
E_10040bad:
    if (xi_ld32(self + (252)) == 0u)
    {
E_10040bbb:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(self + (252));
E_10040bb7:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10040bbd:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (222)) >= 0)
    {
        edx = in_edx;
        goto L_10040bd9;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (222)));
E_10040bc7:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = CMoD3bElem_wraps_GetGlobalByte(eax, (*out_edx), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    if (d3 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t2;
        goto L_10040c15;
    }
    eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    edx = t2;
L_10040bd9: ;
E_10040bd9:
    if (xi_ld8(self + (377)) == 0u) goto L_10040beb;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (377));
E_10040be3:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edx = edx;
    CMoElemFamily_SharedEarlyExit((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, in_ebp, in_ebx, in_edi, edx, 0u, 0u, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (uint32_t)(eax);
L_10040beb: ;
E_10040beb:
    if (xi_ld32(self + (260)) == 0u) goto L_10040c06;
    eax = xi_ld32(self + (260));
E_10040bf5:
    *out_edx = edx;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (uint32_t)(uintptr_t)((CMoDistModelElem_DrawBatches(0u, XI_CAST(unsigned char *, t4), 0x1047bc0cu, (uint32_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), 0x1047bc0cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return (uint32_t)(eax);
L_10040c06: ;
E_10040c06:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = (uint32_t)(uintptr_t)((CMoDistModelElem_DrawBatches(0u, XI_CAST(unsigned char *, 0u), 0x1047bc0cu, (uint32_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), 0x1047bc0cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_10040c15: ;
E_10040c15:
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)(eax);
}
