/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiStrVSnprintf_1018d6e0.h"

uint32_t XiStrVSnprintf(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t zf;

    if ((int32_t)xi_ld32(self + (4)) <= 0)
    {
        edx = in_edx;
        ebx = xi_ld32(self + (4));
        goto L_1018d734;
    }
    ebx = xi_ld32(self + (4));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebp = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
L_1018d6f5: ;
    eax = edi;
    esi = arg1;
L_1018d6fb: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1018d71f;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)edx == 0u) goto L_1018d71b;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_1018d71f;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)edx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_1018d6fb;
    }
L_1018d71b: ;
    eax = 0u;
L_1018d724: ;
    if (eax == 0u) goto L_1018d78e;
    if ((int32_t)(ebp + 1u) < (int32_t)ebx)
    {
        ebp = ebp + 1u;
        edi = edi + 0x10u;
        goto L_1018d6f5;
    }
L_1018d734: ;
    if ((int32_t)ebx < 8)
    {
        xi_st32(self + (4), (uint32_t)(ebx + 1u));
    }
    if ((int32_t)(xi_ld32(self + (4)) - 1u) > 0)
    {
        eax = xi_ld32(self + (4)) - 1u;
        edx = eax << 4u;
        ebx = eax;
    edi = (uint32_t)(uintptr_t)(eax * 0x10u + (uint32_t)(uintptr_t)(self) - 8u);
L_1018d750: ;
        eax = edi;
L_1018d757: ;
        t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)((uint8_t)t3));
        if ((uint8_t)t3 != 0u)
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t3;
            goto L_1018d757;
        }
        edx = (edx & 0xffffff00u) | t3;
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            edi = edi - 0x10u;
            goto L_1018d750;
        }
    }
    eax = arg1;
L_1018d770: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - arg1 + 8u), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t4;
        goto L_1018d770;
    }
    xi_st8(self + (268), (uint8_t)(1u));
L_1018d781: ;
    return 1u;
L_1018d71f: ;
    eax = -cf + 1u - cf;
    goto L_1018d724;
L_1018d78e: ;
    if (ebp == 0u) goto L_1018d781;
    zf = ebp == 0u;
    sf = (int32_t)ebp < 0;
    if (!(zf || sf))
    {
        edx = ebp << 4u;
        ebx = ebp;
    edi = (uint32_t)(uintptr_t)(ebp * 0x10u + (uint32_t)(uintptr_t)(self) - 8u);
L_1018d7a3: ;
        eax = edi;
L_1018d7aa: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)((uint8_t)t1));
        if ((uint8_t)t1 != 0u)
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t1;
            goto L_1018d7aa;
        }
        edx = (edx & 0xffffff00u) | t1;
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            edi = edi - 0x10u;
            goto L_1018d7a3;
        }
    }
    eax = arg1;
L_1018d7c3: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - arg1 + 8u), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t2;
        goto L_1018d7c3;
    }
    xi_st8(self + (268), (uint8_t)(1u));
    return 1u;
    return eax;
}
