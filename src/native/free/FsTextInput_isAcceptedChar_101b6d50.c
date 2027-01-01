/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b6d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_isAcceptedChar_101b6d50.h"
#include "IsAsciiChar_1011d8b0.h"
#include "fn_1031471e_1031471e.h"
#include "fn_1031479c_1031479c.h"
#include "fn_10314841_10314841.h"

uint32_t FsTextInput_isAcceptedChar(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf110u)) != 5u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_101b6d87;
    }
    if (arg2 == 2u)
    {
        eax = in_eax;
        goto L_101b6e27;
    }
    *out_eax = (uint16_t)arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = IsAsciiChar((uint16_t)arg1);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101b6e27;
    }
    ecx = t2;
    edx = t3;
L_101b6d87: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf110u)) != 4u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf110u));
        goto L_101b6da1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf110u));
    if (arg2 != 1u) goto L_101b6da1;
    if ((uint16_t)arg1 >= 0x20u) goto L_101b6e27;
L_101b6da1: ;
    if (eax != 3u) goto L_101b6dc0;
    if (arg2 != 1u) goto L_101b6dc0;
    *out_eax = eax;
    *out_edx = edx;
    t4 = fn_10314841(XI_CAST(unsigned char *, (uint16_t)arg1), (uint16_t)arg1, (pnx_sp0_src - 0x14u));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        goto L_101b6e27;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
L_101b6dc0: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf110u)) != 2u) goto L_101b6de3;
    if (arg2 != 1u) goto L_101b6de3;
    *out_eax = eax;
    *out_edx = (uint16_t)arg1;
    t7 = fn_10314841(XI_CAST(unsigned char *, ecx), (uint16_t)arg1, (pnx_sp0_src - 0x14u));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        eax = t7;
        goto L_101b6e27;
    }
    ecx = t8;
    edx = t9;
L_101b6de3: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf110u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf110u));
        goto L_101b6e06;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf110u));
    if (arg2 != 1u) goto L_101b6e06;
    *out_eax = (uint16_t)arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = fn_1031471e(XI_CAST(unsigned char *, (*out_ecx)), (uint16_t)arg1, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        goto L_101b6e27;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
L_101b6e06: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf110u)) != 1u) goto L_101b6e2f;
    if (arg2 != 1u) goto L_101b6e2f;
    *out_eax = eax;
    t13 = fn_1031479c(XI_CAST(unsigned char *, ecx), (uint16_t)arg1, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    if (t13 == 0u)
    {
        eax = t13;
        goto L_101b6e2f;
    }
    eax = t13;
L_101b6e27: ;
    return (eax & 0xffffff00u) | 1u;
L_101b6e2f: ;
    return eax & 0xffffff00u;
}
