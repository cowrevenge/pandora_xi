/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101099d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString__copyData_wrapper_step__copyData_101099d0.h"
#include "GNString__copyData_101092c0.h"
#include "fn_103147f1_103147f1.h"

uint32_t GNString__copyData_wrapper_step__copyData(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (4)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (4));
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (2)) <= 1u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            GNString__copyData((unsigned char *)(uintptr_t)(uintptr_t)(self), t1, 0u, t1, 0u, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            ecx = t2;
            edx = t3;
        }
    }
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_10109a12;
    }
    eax = xi_ld32(self + (4));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        edi = 0u;
        goto L_10109a8e;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if (eax == 0u) goto L_10109a12;
    esi = ecx;
L_10109a14: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        edi = 0u;
        goto L_10109a8e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    edi = 0u;
L_10109a1a: ;
    if ((uint16_t)edi >= (uint16_t)arg2) goto L_10109aac;
L_10109a23: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = fn_103147f1(XI_CAST(unsigned char *, ecx), (uint8_t)eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_10109a3f;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        goto L_10109a23;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
L_10109a8e: ;
    if ((uint16_t)edi >= (uint16_t)arg2)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)edi;
        goto L_10109aaf;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)edi;
    xi_st32(XI_PTR(unsigned char *, arg1 + (uint16_t)edi * 4u), (uint32_t)(0u));
    return eax;
L_10109a12: ;
    esi = 0u;
    goto L_10109a14;
L_10109a3f: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_10109a8e;
    xi_st32(XI_PTR(unsigned char *, arg1 + (uint16_t)edi * 4u), (uint32_t)(esi));
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = (edi & 0xff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        edi = edi + 1u;
        goto L_10109a8e;
    }
    eax = (edi & 0xff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    edi = edi + 1u;
L_10109a55: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t7 = fn_103147f1(XI_CAST(unsigned char *, ecx), (uint8_t)eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        eax = (t7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        ecx = t8;
        edx = t9;
        goto L_10109a7f;
    }
    eax = (t7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    ecx = t8;
    edx = t9;
    if ((int8_t)eax < 0)
    {
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            esi = esi + 1u;
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        goto L_10109a55;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    goto L_10109a8e;
L_10109a7f: ;
    if ((uint8_t)eax == 0u) goto L_10109a8e;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        goto L_10109a1a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    goto L_10109a8e;
L_10109aac: ;
    eax = (eax & 0xffff0000u) | (uint16_t)edi;
L_10109aaf: ;
    return eax;
    return eax;
}
