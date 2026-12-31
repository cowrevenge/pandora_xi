/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkList_ctor_101e4a20.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "Yk_InitBase_101f67c0.h"

uint32_t YkWndClinkList_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edi = 0u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)(Yk_InitBase((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edx, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x10339698u));
    if ((XI_GLOBAL(uint32_t, 0x10663544u)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x10u;
        t3 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x10663544u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t3;
            edx = t5;
            esi = t3;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339650u));
            XI_GLOBAL(uint32_t, 0x10663544u) = (uint32_t)(esi);
;
            ecx = t6;
            edx = t7;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663548u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t8 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0u)
        {
            ecx = t9;
            edx = t10;
            XI_GLOBAL(uint32_t, 0x10663548u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t8;
            edx = t10;
            esi = t8;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339608u));
            XI_GLOBAL(uint32_t, 0x10663548u) = (uint32_t)(esi);
;
            ecx = t11;
            edx = t12;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066354cu)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t13 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (t13 == 0u)
        {
            ecx = t14;
            edx = t15;
            XI_GLOBAL(uint32_t, 0x1066354cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t13;
            edx = t15;
            esi = t13;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103395c0u));
            XI_GLOBAL(uint32_t, 0x1066354cu) = (uint32_t)(esi);
;
            ecx = t16;
            edx = t17;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663550u)) != 0u) goto L_101e4b3d;
    pnx_esp = pnx_sp0_src - 0x10u;
    t18 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    if (t18 == 0u) goto L_101e4b37;
    eax = t18;
    edx = t19;
    esi = t18;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
    xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10339578u));
    XI_GLOBAL(uint32_t, 0x10663550u) = (uint32_t)(esi);
;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
L_101e4b37: ;
    XI_GLOBAL(uint32_t, 0x10663550u) = (uint32_t)(0u);
;
L_101e4b3d: ;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
