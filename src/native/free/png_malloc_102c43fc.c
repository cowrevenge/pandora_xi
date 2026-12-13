/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c43fc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_malloc_102c43fc.h"
#include "png_error_102bc97e.h"

uint32_t png_malloc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x102c4405u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4405;
    case 0x102c440cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c440c;
    case 0x102c4416u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4416;
    case 0x102c4426u: eax = in_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4426;
    case 0x102c442cu: eax = in_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c442c;
    case 0x102c4439u: eax = in_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4439;
    case 0x102c443eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c443e;
    case 0x102c444cu: eax = in_eax; in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c444c;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(eax))((uint32_t)(uintptr_t)(self), arg1, arg2));
    t2 = machine_edx;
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
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
            (png_error(0u, arg1, 0x103c8664u, in_ebp, in_ebx, in_ecx, edi, edx, in_esi, in_ebx, edi, edx, in_esi, arg1, 0x103c8664u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
            t3 = machine_edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102c4450u)(arg1, arg2);
    t5 = machine_edx;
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
