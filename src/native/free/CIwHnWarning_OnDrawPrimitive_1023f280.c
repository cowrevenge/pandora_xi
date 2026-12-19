/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023f280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnWarning_OnDrawPrimitive_1023f280.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "fn_1023f450_1023f450.h"

void CIwHnWarning_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[2208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2168;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1023f32fu: eax = (*out_eax); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-2068)); in_ebp = xi_ld32(pnx_sp0 + (-2064)); in_ebx = xi_ld32(pnx_sp0 + (-2060)); *out_ebp = xi_ld32(pnx_sp0 + (-2064)); *out_ebx = xi_ld32(pnx_sp0 + (-2060)); *out_esi = xi_ld32(pnx_sp0 + (-2068)); goto E_1023f32f;
    case 0x1023f3f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-2068)); in_ebp = xi_ld32(pnx_sp0 + (-2064)); in_ebx = xi_ld32(pnx_sp0 + (-2060)); *out_ebp = xi_ld32(pnx_sp0 + (-2064)); *out_ebx = xi_ld32(pnx_sp0 + (-2060)); *out_esi = xi_ld32(pnx_sp0 + (-2068)); goto E_1023f3f4;
    case 0x1023f41au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1023f41a;
    case 0x1023f420u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-2072)); *out_edi = xi_ld32(pnx_sp0 + (-2072)); goto E_1023f420;
    case 0x1023f43eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023f43e;
    case 0x1023f43fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023f43f;
    default: break;
    }
E_1023f280:
    xi_st32(pnx_sp0 + (-2060), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2064), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-2068), (uint32_t)(in_esi));
    XI_GLOBAL(uint32_t, 0x10388480u) = (uint32_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1024)));
;
    XI_GLOBAL(uint32_t, 0x10388484u) = (uint32_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1536)));
;
    XI_GLOBAL(uint32_t, 0x10388488u) = (uint32_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-512)));
;
    XI_GLOBAL(uint32_t, 0x1038848cu) = (uint32_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-2048)));
;
    XI_GLOBAL(uint32_t, 0x10388490u) = (uint32_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1792)));
;
    XI_GLOBAL(uint32_t, 0x10388494u) = (uint32_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1280)));
;
    XI_GLOBAL(uint32_t, 0x10388498u) = (uint32_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-768)));
;
    t1 = xi_ld32(self + (20));
    xi_st16(pnx_sp0 + (-2056), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2054), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2052), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2050), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-1024), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1536), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-512), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-2048), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1792), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1280), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-768), (uint8_t)(0u));
    if (t1 != 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
E_1023f32f:
        xi_st32(pnx_sp0 + (-2072), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-2076), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u));
        xi_st32(pnx_sp0 + (-2080), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        xi_st32(pnx_sp0 + (-2140), xi_ld32(pnx_sp0 + (-2072)));
    t2 = (uint32_t)(uintptr_t)((fn_1023f450((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u), 0u), 0u));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-2084), (uint32_t)(0x40u));
        xi_st32(pnx_sp0 + (-2088), (uint32_t)(8u));
        *out_ecx = t3;
        *out_edx = t4;
        xi_st32(pnx_sp0 + (2072), xi_ld32(pnx_sp0 + (-2080)));
        t5 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0x40u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-2092), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-2096), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
        *out_ebx = 0u;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
        *out_edx = t7;
        xi_st32(pnx_sp0 + (2080), xi_ld32(pnx_sp0 + (-2076)));
        t8 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), (uint32_t)(uintptr_t)(t5), 8u, 0x40u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-2072), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (-2076), (uint32_t)(0x41u));
        xi_st32(pnx_sp0 + (-2080), (uint32_t)(8u));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        xi_st32(pnx_sp0 + (2076), xi_ld32(pnx_sp0 + (-2072)));
        t10 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0x41u);
        t11 = (*out_ecx);
        xi_st32(pnx_sp0 + (-2076), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-2080), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536))));
        *out_ebx = 0u;
        *out_ecx = t11;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536));
        xi_st32(pnx_sp0 + (2072), xi_ld32(pnx_sp0 + (-2060)));
        t12 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536))), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        xi_st32(pnx_sp0 + (-2084), (uint32_t)(0x42u));
        xi_st32(pnx_sp0 + (-2088), (uint32_t)(8u));
        *out_ecx = t13;
        *out_edx = t14;
        xi_st32(pnx_sp0 + (2060), xi_ld32(pnx_sp0 + (-2080)));
        t15 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0x42u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        xi_st32(pnx_sp0 + (-2092), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-2096), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
        *out_ebx = 0u;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
        *out_ecx = t16;
        *out_edx = t17;
        xi_st32(pnx_sp0 + (2080), xi_ld32(pnx_sp0 + (-2076)));
        t18 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), (uint32_t)(uintptr_t)(t15), 8u, 0x42u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536))));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        xi_st32(pnx_sp0 + (-2100), (uint32_t)(0x43u));
        xi_st32(pnx_sp0 + (-2104), (uint32_t)(8u));
        *out_edx = t20;
        xi_st32(pnx_sp0 + (2076), xi_ld32(pnx_sp0 + (-2096)));
        t21 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0x43u);
        t22 = (*out_edx);
        xi_st32(pnx_sp0 + (-2108), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (-2112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
        *out_ebx = 0u;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
        *out_edx = t22;
        xi_st32(pnx_sp0 + (2096), xi_ld32(pnx_sp0 + (-2092)));
        t23 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))), (uint32_t)(uintptr_t)(t21), 8u, 0x43u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        xi_st32(pnx_sp0 + (-2116), (uint32_t)(0x44u));
        xi_st32(pnx_sp0 + (-2120), (uint32_t)(8u));
        *out_ecx = t24;
        xi_st32(pnx_sp0 + (2092), xi_ld32(pnx_sp0 + (-2112)));
        t26 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0x44u);
        t27 = (*out_ecx);
        xi_st32(pnx_sp0 + (-2124), (uint32_t)(t26));
        xi_st32(pnx_sp0 + (-2128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1792))));
        *out_ebx = 0u;
        *out_ecx = t27;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1792));
        xi_st32(pnx_sp0 + (2112), xi_ld32(pnx_sp0 + (-2108)));
        t28 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1792))), (uint32_t)(uintptr_t)(t26), 8u, 0x44u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        xi_st32(pnx_sp0 + (-2132), (uint32_t)(0x45u));
        xi_st32(pnx_sp0 + (-2136), (uint32_t)(8u));
        *out_ecx = t29;
        *out_edx = t30;
        xi_st32(pnx_sp0 + (2108), xi_ld32(pnx_sp0 + (-2128)));
        t31 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0x45u);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        xi_st32(pnx_sp0 + (-2072), (uint32_t)(t31));
        xi_st32(pnx_sp0 + (-2076), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1280))));
        *out_ebx = 0u;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1280));
        *out_ecx = t32;
        *out_edx = t33;
        xi_st32(pnx_sp0 + (2128), xi_ld32(pnx_sp0 + (-2056)));
        t34 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1280))), (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        xi_st32(pnx_sp0 + (-2080), (uint32_t)(0x46u));
        xi_st32(pnx_sp0 + (-2084), (uint32_t)(8u));
        *out_edx = t36;
        xi_st32(pnx_sp0 + (2056), xi_ld32(pnx_sp0 + (-2076)));
        t37 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 8u, 0x46u);
        t38 = (*out_edx);
        xi_st32(pnx_sp0 + (-2088), (uint32_t)(t37));
        xi_st32(pnx_sp0 + (-2092), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-768))));
        *out_ebx = 0u;
        xi_st32(pnx_sp0 + (2076), xi_ld32(pnx_sp0 + (-2072)));
        t39 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-768))), (uint32_t)(uintptr_t)(t37), 8u, 0x46u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1280))));
        eax = t39;
    }
E_1023f3f4:
    xi_st32(pnx_sp0 + (-2072), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056));
    t40 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (2072), xi_ld32(pnx_sp0 + (-2068)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t40), (uint32_t)(uintptr_t)(pnx_sp0 + (-2056)), edi, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-2056)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10388480u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10388480u));
        edx = t42;
        edi = in_edi;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10388480u));
        ecx = t41;
        edx = t42;
        ebp = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2056)) + 0x30u;
        esi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2054)) + 4u;
E_1023f41a:
        xi_st32(pnx_sp0 + (-2072), (uint32_t)(in_edi));
        edi = 0x10388480u;
L_1023f420: ;
E_1023f420:
        xi_st32(pnx_sp0 + (-2076), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-2080), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-2084), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-2088), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-2092), (uint32_t)(ebp));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (2068), xi_ld32(pnx_sp0 + (-2048)));
        pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), 0u, 0x80808080u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2068))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2064))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2060))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2056))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2052))));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            ecx = t43;
            edx = t44;
            esi = esi + 0x10u;
            edi = edi + 4u;
            goto L_1023f420;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        edx = t44;
E_1023f43e:
        edi = xi_ld32(pnx_sp0 + (-2072));
    }
E_1023f43f:
    *out_ebx = xi_ld32(pnx_sp0 + (-2060));
    *out_esi = xi_ld32(pnx_sp0 + (-2068));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-2064));
    *out_edx = edx;
    return;
}
