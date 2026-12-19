/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_shape_page_get_10120590.h"
#include "ShapeMng_LoadFontTextures_10120660.h"

uint32_t menu_shape_page_get(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (28)) != 0u)
    {
        eax = xi_ld32(self + (28));
        goto L_101205ac;
    }
    eax = xi_ld32(self + (28));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (ShapeMng_LoadFontTextures((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, in_edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if (xi_ld32(self + (28)) != 0u)
    {
        eax = xi_ld32(self + (28));
        goto L_101205ac;
    }
    eax = xi_ld32(self + (28));
    return eax & 0xffffff00u;
L_101205ac: ;
    if ((int32_t)arg1 >= 0) goto L_101205f6;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u) goto L_101205d8;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    *out_eax = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t1), 0u, (uint32_t)(uintptr_t)(ecx));
    return (t2 & 0xffffff00u) | 1u;
L_101205d8: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    *out_eax = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t4), 0u, (uint32_t)(uintptr_t)(t3));
    return (t5 & 0xffffff00u) | 1u;
L_101205f6: ;
    eax = 1u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u);
L_101205fe: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) <= arg1) goto L_1012060a;
    if ((int32_t)(eax - 1u) >= 0)
    {
        eax = eax - 1u;
        ecx = ecx - 4u;
        goto L_101205fe;
    }
    eax = eax - 1u;
L_1012060a: ;
    if (eax != 0u)
    {
        ecx = eax;
        if (ecx == 1u)
        {
            if (arg2 != 0u)
            {
                if (arg3 != 0u)
                {
                    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
                }
            }
        }
        else
        {
            eax = 0u;
        }
    }
    if (xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
    {
        eax = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x1cu));
    }
    else
    {
        eax = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x1cu));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
            eax = ecx;
        }
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t6), 0u, (uint32_t)(uintptr_t)(eax));
        eax = t7;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
