/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_InsertAndCoalesce_10108780.h"
#include "NetCellFont_LinkAfter_10108e80.h"
#include "NetCellFont_LinkBefore_10108f40.h"
#include "NetCellFont_UnlinkBlock_10108d80.h"

uint32_t NetCellFont_InsertAndCoalesce(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        ebp = 0u;
    }
    else
    {
        ebp = (in_ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)ebp);
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (10)) == 0u)
    {
        eax = in_eax;
        goto L_101087ef;
    }
    ebx = (in_ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
    if (self + (uint16_t)ebx == 0u)
    {
        eax = in_eax;
        goto L_101087ef;
    }
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)ebx);
    if (xi_ld16(XI_PTR(unsigned char *, ebx) + (6)) >= xi_ld16(XI_PTR(unsigned char *, arg1) + (6)))
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (6));
        goto L_101087ef;
    }
    eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (6));
    edx = in_edx;
L_101087be: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((NetCellFont_UnlinkBlock((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((NetCellFont_LinkAfter((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, ebx, t1, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (10)) == 0u)
    {
        eax = (t3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
        ecx = t4;
        edx = t5;
        goto L_10108843;
    }
    eax = (t3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
    ecx = t4;
    edx = t5;
    t6 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
    if (self + (uint16_t)eax == 0u)
    {
        eax = t6;
        goto L_10108843;
    }
    eax = t6;
    ebx = t6;
    if (xi_ld16(XI_PTR(unsigned char *, ebx) + (6)) < xi_ld16(XI_PTR(unsigned char *, arg1) + (6))) goto L_101087be;
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (6));
L_10108843: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (10)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
        goto L_10108857;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
    if (self + (uint16_t)eax != 0u)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
        goto L_1010885f;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
L_10108857: ;
    xi_st16(XI_PTRP(unsigned char *, self) + (8), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (6))));
L_1010885f: ;
    *out_edx = edx;
    return (uint32_t)(eax);
L_101087ef: ;
    if (ebp == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        if (xi_ld16(XI_PTR(unsigned char *, ebp) + (6)) <= xi_ld16(XI_PTR(unsigned char *, arg1) + (6)))
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (6));
            goto L_10108843;
        }
        edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (6));
L_101087fd: ;
        if (xi_ld16(XI_PTR(unsigned char *, ebp) + (8)) == 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (8));
            goto L_10108811;
        }
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (8));
        if (self + (uint16_t)eax != 0u)
        {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
            goto L_10108814;
        }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
L_10108811: ;
        xi_st32(self + (16), (uint32_t)(arg1));
L_10108814: ;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
    t7 = (uint32_t)(uintptr_t)((NetCellFont_UnlinkBlock((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
        t8 = (*out_edx);
        *out_edx = t8;
    t9 = (uint32_t)(uintptr_t)((NetCellFont_LinkBefore((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, ebp, t7, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
        {
            eax = (t9 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
            ecx = t10;
            edx = t11;
            goto L_10108843;
        }
        eax = (t9 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
        ecx = t10;
        edx = t11;
    t12 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
        if (self + (uint16_t)eax == 0u)
        {
            eax = t12;
            goto L_10108843;
        }
        eax = t12;
        ebp = t12;
        if (xi_ld16(XI_PTR(unsigned char *, ebp) + (6)) > xi_ld16(XI_PTR(unsigned char *, arg1) + (6)))
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (6));
            goto L_101087fd;
        }
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (6));
    }
    goto L_10108843;
}
