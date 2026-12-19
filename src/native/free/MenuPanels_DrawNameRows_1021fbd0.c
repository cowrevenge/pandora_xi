/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021fbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawNameRows_1021fbd0.h"
#include "CTkTarget_fn_101cb090_101cb090.h"

void MenuPanels_DrawNameRows(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    if ((uint8_t)arg1 == 0u)
    {
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))) + (8));
        xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-24)));
        t5 = pnx_gcall(0x10118f70u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        t6 = in_ecx;
        eax = t5;
        ecx = t6;
        ebp = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663accu))) + (8));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t2 = pnx_gcall(0x10118f70u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        t3 = in_ecx;
        eax = t2;
        ecx = t3;
        ebp = xi_ld32(pnx_sp0 + (-8)) - 0x66u;
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    if ((int32_t)arg4 <= 0)
    {
        edx = xi_ld32(pnx_sp0 + (-6));
        edi = xi_ld32(pnx_sp0 + (-6)) + 2u;
        goto L_1021fc97;
    }
    edx = xi_ld32(pnx_sp0 + (-6));
    esi = 0u;
    edi = xi_ld32(pnx_sp0 + (-6)) + 2u;
L_1021fc32: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3 + esi * 4u))) + (160)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3 + esi * 4u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg6 + esi));
        t7 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (236));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi + 7u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp + 0x1au));
        *out_ebx = arg4;
        *out_edx = ebp + 0x1au;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
        (CTkTarget_fn_101cb090(ebp + 0x1au, edi + 7u, t7, arg6 + esi, eax, ecx, edx), 0u);
        t8 = in_edx;
        edx = t8;
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3 + esi * 4u))) + (528)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3 + esi * 4u));
        eax = eax + 0x7cu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3 + esi * 4u));
        eax = eax + 0x214u;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x66u));
    *out_eax = eax;
    *out_ecx = arg5;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t9 = pnx_gcall(0x101c9d50u, 0x0u, 0u, 0u, 0u, 5u, 0x66u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg5));
    t10 = in_ecx;
    t11 = in_edx;
    if ((int32_t)(esi + 1u) < (int32_t)arg4)
    {
        edx = t11;
        esi = esi + 1u;
        edi = edi + 0x10u;
        goto L_1021fc32;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    edi = edi + 0x10u;
L_1021fc97: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    if ((uint8_t)arg1 == 0u)
    {
        edi = edi + 4u;
        goto L_1021fcc3;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg1;
    edi = edi + 4u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp + 0x52u));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(ebp + 0x52u), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(arg2), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
L_1021fcc3: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(arg2), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
}
