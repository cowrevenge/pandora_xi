/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl_allocRecvOperation_100f1b20.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFMsg_MsgOperation_ctor_100f29e0.h"

uint32_t FFPMsg_Ctrl_allocRecvOperation(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x100f1b2au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1b2a;
    case 0x100f1b34u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1b34;
    case 0x100f1b3bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1b3b;
    case 0x100f1b42u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1b42;
    case 0x100f1b53u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1b53;
    case 0x100f1b5cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1b5c;
    case 0x100f1b67u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1b67;
    case 0x100f1b6fu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1b6f;
    case 0x100f1b73u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1b73;
    case 0x100f1b77u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1b77;
    case 0x100f1b82u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1b82;
    case 0x100f1b88u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1b88;
    case 0x100f1b95u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1b95;
    default: break;
    }
E_100f1b20:
    if (xi_ld32(self + (28)) == 0u)
    {
        eax = xi_ld32(self + (28));
        goto L_100f1b3b;
    }
    eax = xi_ld32(self + (28));
L_100f1b2a: ;
E_100f1b2a:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (4184)) == 0u) goto L_100f1b5c;
E_100f1b34:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_100f1b2a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
L_100f1b3b: ;
E_100f1b3b:
    if (xi_ld16(self + (24)) >= 0x1eu) goto L_100f1b95;
E_100f1b42:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = Allocator_Generic(0x1060u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u) goto L_100f1b6f;
    eax = t1;
    edx = t2;
E_100f1b53:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = (FFMsg_MsgOperation_ctor(XI_CAST(uint32_t *, eax)), 0u);
    eax = t3;
E_100f1b73:
    if (eax != 0u)
    {
E_100f1b77:
        xi_st16(self + (8), (uint16_t)((uint16_t)(xi_ld16(self + (8)) + 1u)));
        if (xi_ld16(self + (8)) == 0u)
        {
E_100f1b82:
            xi_st16(self + (8), (uint16_t)(1u));
        }
E_100f1b88:
        t4 = xi_ld32(self + (28));
        xi_st16(self + (24), (uint16_t)((uint16_t)(xi_ld16(self + (24)) + 1u)));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t4));
        xi_st32(self + (28), (uint32_t)(eax));
    }
L_100f1b95: ;
E_100f1b95:
    *out_esi = in_esi;
    return eax;
L_100f1b5c: ;
E_100f1b5c:
    xi_st16(self + (8), (uint16_t)((uint16_t)(xi_ld16(self + (8)) + 1u)));
    if (xi_ld16(self + (8)) != 0u) goto L_100f1b95;
E_100f1b67:
    xi_st16(self + (8), (uint16_t)(1u));
    *out_esi = in_esi;
    return eax;
L_100f1b6f: ;
E_100f1b6f:
    *out_esi = in_esi;
    return 0u;
    return eax;
}
