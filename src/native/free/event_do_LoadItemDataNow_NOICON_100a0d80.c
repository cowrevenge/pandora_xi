/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "event_do_LoadItemDataNow_NOICON_100a0d80.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"

uint32_t event_do_LoadItemDataNow_NOICON(uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    t1 = arg_0xc;
    t2 = arg_0x4;
    t3 = arg_0x8;
    arg_0xc = (uint32_t)(t1);
    arg_0x8 = (uint32_t)(t3);
    arg_0x4 = (uint32_t)(t2);
    edx = t3;
    t4 = arg_0x4;
    t5 = arg_0x10;
    xi_st8(XI_PTR(unsigned char *, t5) + (0), (uint8_t)(1u));
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1035b880u + (uint16_t)t4 * 2u)) != 0x7fu)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1035b880u + (uint16_t)t4 * 2u));
        ecx = t5;
        goto L_100a0dcc;
    }
    *out_edx = edx;
    return (uint16_t)arg_0x8 + 2u;
L_100a0dcc: ;
    if (eax == 0x7eu) goto L_100a0e71;
    if (eax == 0x7du) goto L_100a0e78;
    if (eax != 0x7cu) goto L_100a0df1;
    *out_edx = edx;
    return (uint16_t)arg_0x8 + 0x68u;
L_100a0df1: ;
    if (eax != 0x7bu) goto L_100a0e12;
    t6 = arg_0x8;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0u));
    *out_edx = edx;
    return (t6 & 1u) + ((uint16_t)t6 >> 1u) * 8u + 0x88u;
L_100a0e12: ;
    if (eax != 0x7au) goto L_100a0edf;
    t7 = arg_0x8;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0u));
    arg_0xc = (uint32_t)(0u);
    if ((uint16_t)t7 == 0xffffu) goto L_100a0edd;
    eax = t7;
    *out_edx = edx;
    t8 = (XI_GLOBAL(uint32_t, 0x10621808u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t8), (uint16_t)eax, in_edi, edx, esi, in_edi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0u)
    {
        edx = t11;
        goto L_100a0e61;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    t12 = xi_ld8(XI_PTR(unsigned char *, eax) + (435));
    t13 = xi_ld8(XI_PTR(unsigned char *, eax) + (44));
    arg_0xc = (uint32_t)((uint8_t)t13);
    xi_st8(XI_PTR(unsigned char *, eax) + (435), (uint8_t)((uint8_t)t12));
    if ((uint8_t)t13 == 0xffu)
    {
        edx = (edx & 0xffffff00u) | t12;
        goto L_100a0edd;
    }
    edx = (edx & 0xffffff00u) | t12;
L_100a0e61: ;
    *out_edx = edx;
    return (uint8_t)arg_0xc + 0xe0u;
L_100a0e71: ;
    esi = 0x48u;
L_100a0e7d: ;
    t14 = arg_0xc;
    arg_0x10 = (uint32_t)(6u);
    if ((uint8_t)t14 != 1u) goto L_100a0e9f;
    eax = (eax & 0xffffff00u) | t14;
    arg_0x10 = (uint32_t)(arg_0x8);
    *out_edx = edx;
    return esi + (uint8_t)arg_0x10;
L_100a0e78: ;
    esi = 0x108u;
    goto L_100a0e7d;
L_100a0e9f: ;
    if ((uint16_t)arg_0x8 != 0u)
    {
        eax = arg_0x8;
        *out_edx = edx;
        t15 = (XI_GLOBAL(uint32_t, 0x10621808u));
        pnx_esp = pnx_sp0_src - 0x4u;
        t16 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t15), (uint16_t)eax, in_edi, edx, esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (t16 == 0u)
        {
            edx = t18;
        }
        else
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            t19 = xi_ld8(XI_PTR(unsigned char *, eax) + (435));
            xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (16), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (44))));
            xi_st8(XI_PTR(unsigned char *, eax) + (435), (uint8_t)((uint8_t)t19));
            edx = (edx & 0xffffff00u) | t19;
        }
    }
    *out_edx = edx;
    return esi + (uint8_t)arg_0x10;
L_100a0edd: ;
    eax = 0xffffffffu;
L_100a0edf: ;
    *out_edx = edx;
    return eax;
    return eax;
}
