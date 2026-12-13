/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_LoadStringTable_10153ef0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_GetDMsgTable_10257850.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

uint32_t TargetMenu_LoadStringTable(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t1), arg2, eax, t1, edx, esi, edx, &pnx_callee_edx, &pnx_callee_esi);
    t3 = in_ecx;
    t4 = machine_edx;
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
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t5 = Allocator_Generic(edi, in_eax, edx, &pnx_callee_edx);
    t6 = machine_edx;
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = t6;
    t7 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t8 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t7), arg2, t5, edi, 0u, eax, t7, edx, esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    t9 = in_ecx;
    t10 = machine_edx;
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
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t11 = (DmsgText_GetDMsgTable(&pnx_callee_eax), 0u);
    t12 = machine_edx;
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
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t13 = (DmsgText_Assign(XI_CAST(unsigned char *, arg1), ebp, edi, edx), 0u);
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
