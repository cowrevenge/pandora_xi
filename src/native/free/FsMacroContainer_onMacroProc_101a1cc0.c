/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_onMacroProc_101a1cc0.h"
#include "FsMacroContainer_stopMacro_101a1cb0.h"
#include "TextInputFiles_GetMcrEntryLine_101a1910.h"

uint32_t FsMacroContainer_onMacroProc(unsigned char *self, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    if (xi_ld32(self + (8644)) == 0xffffffffu) goto L_101a1e00;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60u)
    {
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-88), xi_ld32(pnx_sp0 + (-72)));
        (FsMacroContainer_stopMacro((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
        t1 = in_ecx;
        t2 = machine_edx;
        ecx = t1;
        edx = t2;
    }
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (89)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (89));
        goto L_101a1df5;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (196)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (196));
        goto L_101a1df5;
    }
    t3 = xi_ld32(self + (8644));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t3));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t4 = (uint32_t)(uintptr_t)(TextInputFiles_GetMcrEntryLine((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2048u), t3, &pnx_callee_edx));
    t5 = in_ecx;
    if (t4 == 0u) goto L_101a1de3;
    eax = t4;
    ecx = t5;
    edi = t3;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_101a1de3;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)ecx != 0x2fu) goto L_101a1d44;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0x2fu) goto L_101a1d44;
    xi_st32(self + (8644), (uint32_t)(edi + 1u));
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    return 1u;
L_101a1d44: ;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) - eax;
L_101a1d4a: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t6));
    if ((uint8_t)t6 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t6;
        goto L_101a1d4a;
    }
    ecx = (ecx & 0xffffff00u) | t6;
    if (xi_ld32(self + (8648)) == 0u)
    {
        eax = xi_ld32(self + (8648));
        goto L_101a1d8c;
    }
    eax = xi_ld32(self + (8648));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t7 = pnx_gcall(0x100dc120u, 0x0u, 0u, 0u, 0u, 0u);
    if (t7 - xi_ld32(self + (8652)) < xi_ld32(self + (8648))) goto L_101a1e00;
    xi_st32(self + (8648), (uint32_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    return 1u;
L_101a1d8c: ;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x21c8u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x21ccu));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t8 = (uint32_t)(uintptr_t)(pnx_gcall(0x101a2480u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x21ccu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x21c8u))));
    t9 = in_ecx;
    t10 = machine_edx;
    if (t8 == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_101a1dbc;
    }
    t11 = xi_ld32(self + (8644)) + 1u;
    t12 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(self + (8644), (uint32_t)(t11));
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = t12;
    return 1u;
L_101a1dbc: ;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    t13 = xi_ld32(self + (8644)) + 1u;
    xi_st32(self + (8644), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    pnx_gcall(0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), 2u);
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    return 1u;
L_101a1de3: ;
    xi_st32(self + (8644), (uint32_t)(0xffffffffu));
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    return 0u;
L_101a1df5: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t14 = pnx_gcall(0x100dc120u, 0x0u, 0u, 0u, 0u, 0u);
    xi_st32(self + (8652), (uint32_t)(t14));
L_101a1e00: ;
    return 1u;
    return eax;
}
