/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101af440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_OnDrawPrimitive_101af440.h"
#include "FsSkb__GetCurrentKeyTableData_101af630.h"
#include "FsSkb_pasteShape_101af7f0.h"
#include "FsSkb_pasteShapes_101af750.h"

uint32_t FsSkb_OnDrawPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(FsSkb__GetCurrentKeyTableData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_edx);
    if (xi_ld32(self + (20)) == 0u)
    {
        edx = t2;
        edi = t1;
        xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(1u));
    }
    else
    {
        edx = t2;
        edi = t1;
        xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(0u));
    }
    if (xi_ld32(self + (24)) != 0u)
    {
        eax = xi_ld32(self + (24));
        if (edi != 0u)
        {
            t3 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            *out_edx = t3;
            pnx_esp = pnx_sp0_src - 0x8u;
            (FsSkb_pasteShapes((unsigned char *)(uintptr_t)(uintptr_t)(self), 0x53u, 0x53u, 8u, t3, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t4 = (*out_edx);
            edx = t4;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (uint32_t)(uintptr_t)((FsSkb_pasteShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, t5, 0u, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t7 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, edi) + (16)) != 0u)
        {
            eax = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (16));
            edx = t7;
            *out_edi = edi;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
    t10 = (uint32_t)(uintptr_t)((FsSkb_pasteShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, 0x11u, 0u, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t11 = (*out_edx);
            *out_edi = edi;
            *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)((FsSkb_pasteShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, 0x11u, 0u, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t13 = (*out_edx);
            *out_edi = edi;
            *out_edx = t13;
    t14 = (uint32_t)(uintptr_t)((FsSkb_pasteShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, 0x11u, 0u, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t15 = (*out_edx);
            *out_edi = edi;
            *out_edx = t15;
    t16 = (uint32_t)(uintptr_t)((FsSkb_pasteShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x55u, 0x13u, 0u, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
            loc_c = 0x13u;
        }
        else
        {
            eax = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (16));
            edx = t7;
            *out_edi = edi;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (uint32_t)(uintptr_t)((FsSkb_pasteShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x55u, 0xcu, 0u, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
            loc_c = 0x1adu;
        }
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
    t18 = (uint32_t)(uintptr_t)((FsSkb_pasteShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x56u, loc_c, 0u, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t19 = (*out_edx);
        *out_edi = edi;
        *out_edx = t19;
    t20 = (uint32_t)(uintptr_t)((FsSkb_pasteShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x57u, 0x1b1u, 0u, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
