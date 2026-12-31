/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_Constructor_10210310.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWindows_Init_10210da0.h"
#include "Yk_InitBase_101f67c0.h"

uint32_t YkWndShop_Constructor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    Yk_InitBase((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1033bba0u));
    if ((XI_GLOBAL(uint32_t, 0x1066450cu)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t3 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x28u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x1066450cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t3;
            edx = t5;
            esi = t3;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033bb58u));
            XI_GLOBAL(uint32_t, 0x1066450cu) = (uint32_t)(esi);
;
            ecx = t6;
            edx = t7;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10664518u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t8 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0u)
        {
            ecx = t9;
            edx = t10;
            XI_GLOBAL(uint32_t, 0x10664518u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t8;
            ecx = t9;
            edx = t10;
            xi_st8(XI_PTR(unsigned char *, eax) + (13), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (12), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033bb28u));
            xi_st8(XI_PTR(unsigned char *, eax) + (18), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
            XI_GLOBAL(uint32_t, 0x10664518u) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066451cu)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t11 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x18u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if (t11 == 0u)
        {
            ecx = t12;
            edx = t13;
            XI_GLOBAL(uint32_t, 0x1066451cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t11;
            ecx = t12;
            edx = t13;
            xi_st8(XI_PTR(unsigned char *, eax) + (13), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (12), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033bafcu));
            xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
            XI_GLOBAL(uint32_t, 0x1066451cu) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10664510u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t14 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x44u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0u)
        {
            ecx = t15;
            edx = t16;
            XI_GLOBAL(uint32_t, 0x10664510u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t14;
            edx = t16;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t17 = (YkWindows_Init(eax, XI_CAST(uint32_t *, 0x10385ba0u), 1u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10664510u) = (uint32_t)(t17);
;
            ecx = t18;
            edx = t19;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10664514u)) != 0u) goto L_10210435;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t20 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x44u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t21 = (*out_edx);
    if (t20 == 0u) goto L_1021042f;
    eax = t20;
    edx = t21;
    pnx_esp = pnx_sp0_src - 0x4u;
    t22 = (YkWindows_Init(eax, XI_CAST(uint32_t *, 0x10385b8cu), 1u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    XI_GLOBAL(uint32_t, 0x10664514u) = (uint32_t)(t22);
;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
L_1021042f: ;
    XI_GLOBAL(uint32_t, 0x10664514u) = (uint32_t)(0u);
;
L_10210435: ;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
