/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_LoadStringTable_10153ef0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_GetDMsgTable_10257850.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

uint32_t TargetMenu_LoadStringTable(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t1), arg2, eax, edx, esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        goto L_10153f73;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    edi = t2;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = Allocator_Generic(edi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = t6;
    t7 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t7), 0u, arg2, t5, edi, esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((int32_t)t8 < 0)
    {
        eax = t8;
        goto L_10153f73;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    ebp = t5;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = (DmsgText_GetDMsgTable((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    ecx = ebp;
    edx = t12;
    esi = t11;
L_10153f34: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_10153f58;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    if ((uint8_t)eax == 0u) goto L_10153f54;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_10153f58;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    if ((uint8_t)eax != 0u)
    {
        ecx = ecx + 2u;
        esi = esi + 2u;
        goto L_10153f34;
    }
L_10153f54: ;
    eax = 0u;
L_10153f5d: ;
    if (eax != 0u) goto L_10153f73;
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t13 = DmsgText_Assign(XI_CAST(unsigned char *, arg1), ebp, edi, edx, (pnx_esp - 0xcu));
    *out_ebx = in_ebx;
    return (t13 & 0xffffff00u) | 1u;
L_10153f58: ;
    eax = -cf + 1u - cf;
    goto L_10153f5d;
L_10153f73: ;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
    return eax;
}
