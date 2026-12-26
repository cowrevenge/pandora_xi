/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cfa50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_SetParts_100cfa50.h"
#include "CXiActor_SpawnResourceGenerators_10085060.h"
#include "KzObject_ConnectOSM_10029f70.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResource_AddRef_10071e90.h"

void XiSkeletonActor_SetParts(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x100cfa5fu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_100cfa5f;
    case 0x100cfa63u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_100cfa63;
    case 0x100cfa65u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_100cfa65;
    case 0x100cfa7du: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; goto E_100cfa7d;
    case 0x100cfa83u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100cfa83;
    case 0x100cfaa8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100cfaa8;
    case 0x100cfaaau: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100cfaaa;
    case 0x100cfab7u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100cfab7;
    case 0x100cfabfu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100cfabf;
    default: break;
    }
E_100cfa50:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    if (arg1 == 0u)
    {
E_100cfa63:
        eax = 0u;
    }
    else
    {
E_100cfa5f:
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
E_100cfa65:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x2au));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, eax), 0x2au, 0u, 0xffffffffu, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        edx = t1;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t1;
E_100cfa7d:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
L_100cfa83: ;
E_100cfa83:
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t3 = KzObject_ConnectOSM(XI_CAST(unsigned char *, arg2), t2, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, t2) + (0)), t3, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        *out_edx = t6;
        (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        if (xi_ld32(pnx_sp0 + (-8)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-8));
            edx = t7;
            goto L_100cfa83;
        }
        edx = t7;
E_100cfaa8:
        esi = xi_ld32(pnx_sp0 + (-40));
        edi = xi_ld32(pnx_sp0 + (-44));
    }
E_100cfaaa:
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (36)) & 0x7fu) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100cfab7:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        (CXiActor_SpawnResourceGenerators(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_ebp, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
E_100cfabf:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return;
}
