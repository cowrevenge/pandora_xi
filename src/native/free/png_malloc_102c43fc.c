/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c43fc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_malloc_102c43fc.h"
#include "png_error_102bc97e.h"
#include "png_malloc_default_102c4450.h"

uint32_t png_malloc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x102c4405u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4405;
    case 0x102c440cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c440c;
    case 0x102c4416u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4416;
    case 0x102c4426u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4426;
    case 0x102c442cu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c442c;
    case 0x102c4439u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4439;
    case 0x102c443eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c443e;
    case 0x102c444cu: eax = (*out_eax); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c444c;
    default: break;
    }
E_102c43fc:
    if (arg1 == 0u) goto L_102c444c;
E_102c4405:
    if (arg2 == 0u) goto L_102c444c;
E_102c440c:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (584)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (584));
        goto L_102c443e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (584));
E_102c4416:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2)));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        edi = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        edi = t1;
E_102c4426:
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (110)) & 0x10u) == 0u)
        {
E_102c442c:
            pnx_esp = pnx_sp0_src - 0x0u;
            (png_error(0u, arg1, 0x103c8664u, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x14u), arg1, 0x103c8664u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t3 = (*out_edx);
            edx = t3;
        }
    }
E_102c4439:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return edi;
L_102c443e: ;
E_102c443e:
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = png_malloc_default(arg1, arg2, eax, 0u, edi, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_102c444c: ;
E_102c444c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return eax;
}
