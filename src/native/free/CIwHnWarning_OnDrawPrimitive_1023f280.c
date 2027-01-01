/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023f280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnWarning_OnDrawPrimitive_1023f280.h"
#include "StringPageDestroyAll_10152f20.h"
#include "mojishadow_10129f00.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "fn_1023f450_1023f450.h"
#include "fn_10312031_10312031.h"

uint32_t CIwHnWarning_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-2060), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2064), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-2068), (uint32_t)(in_esi));
    XI_GLOBAL(uint32_t, 0x10388480u) = (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024)));
    XI_GLOBAL(uint32_t, 0x10388484u) = (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1536)));
    XI_GLOBAL(uint32_t, 0x10388488u) = (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512)));
    XI_GLOBAL(uint32_t, 0x1038848cu) = (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2048)));
    XI_GLOBAL(uint32_t, 0x10388490u) = (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792)));
    XI_GLOBAL(uint32_t, 0x10388494u) = (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280)));
    XI_GLOBAL(uint32_t, 0x10388498u) = (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-768)));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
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
    E_1023f32f: ;
        xi_st32(pnx_sp0 + (-2072), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-2076), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x18u));
        xi_st32(pnx_sp0 + (-2080), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_eax = eax;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        t2 = fn_1023f450(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t)(uintptr_t)(self) + 0x18u, 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-2084), (uint32_t)(0x40u));
        xi_st32(pnx_sp0 + (-2088), (uint32_t)(8u));
        *out_ecx = t3;
        *out_edx = t4;
        t5 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x40u, (*out_edx), (pnx_sp0_src - 0x82cu), 8u, 0x40u, &pnx_callee_eax, out_ecx, out_edx);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-2092), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-2096), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
        *out_ebx = 0u;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
        *out_edx = t7;
        { xi_st32(pnx_sp0 + (-2088), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-2084), (uint32_t)(0x40u)); xi_st32(pnx_sp0 + (-2080), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256)))); pnx_callee_eax = (*out_eax); t8 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), t5, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x834u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-2072), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        xi_st32(pnx_sp0 + (-2076), (uint32_t)(0x41u));
        xi_st32(pnx_sp0 + (-2080), (uint32_t)(8u));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x41u, (*out_edx), (pnx_sp0_src - 0x824u), 8u, 0x41u, &pnx_callee_eax, out_ecx, out_edx);
        t11 = (*out_ecx);
        xi_st32(pnx_sp0 + (-2076), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-2080), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1536))));
        *out_ebx = 0u;
        *out_ecx = t11;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1536));
        { xi_st32(pnx_sp0 + (-2072), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256)))); xi_st32(pnx_sp0 + (-2068), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-2064), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t12 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1536)), t10, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x824u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        xi_st32(pnx_sp0 + (-2084), (uint32_t)(0x42u));
        xi_st32(pnx_sp0 + (-2088), (uint32_t)(8u));
        *out_ecx = t13;
        *out_edx = t14;
        t15 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x42u, (*out_edx), (pnx_sp0_src - 0x82cu), 8u, 0x42u, &pnx_callee_eax, out_ecx, out_edx);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        xi_st32(pnx_sp0 + (-2092), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-2096), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
        *out_ebx = 0u;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
        *out_ecx = t16;
        *out_edx = t17;
        { xi_st32(pnx_sp0 + (-2088), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-2084), (uint32_t)(0x42u)); xi_st32(pnx_sp0 + (-2080), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1536)))); pnx_callee_eax = (*out_eax); t18 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), t15, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x834u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        xi_st32(pnx_sp0 + (-2100), (uint32_t)(0x43u));
        xi_st32(pnx_sp0 + (-2104), (uint32_t)(8u));
        *out_edx = t20;
        t21 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x43u, (*out_edx), (pnx_sp0_src - 0x83cu), 8u, 0x43u, &pnx_callee_eax, out_ecx, out_edx);
        t22 = (*out_edx);
        xi_st32(pnx_sp0 + (-2108), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (-2112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2048))));
        *out_ebx = 0u;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-2048));
        *out_edx = t22;
        { xi_st32(pnx_sp0 + (-2104), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-2100), (uint32_t)(0x43u)); xi_st32(pnx_sp0 + (-2096), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512)))); pnx_callee_eax = (*out_eax); t23 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-2048)), t21, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x844u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        xi_st32(pnx_sp0 + (-2116), (uint32_t)(0x44u));
        xi_st32(pnx_sp0 + (-2120), (uint32_t)(8u));
        *out_ecx = t24;
        t26 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x44u, (*out_edx), (pnx_sp0_src - 0x84cu), 8u, 0x44u, &pnx_callee_eax, out_ecx, out_edx);
        t27 = (*out_ecx);
        xi_st32(pnx_sp0 + (-2124), (uint32_t)(t26));
        xi_st32(pnx_sp0 + (-2128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))));
        *out_ebx = 0u;
        *out_ecx = t27;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1792));
        { xi_st32(pnx_sp0 + (-2120), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-2116), (uint32_t)(0x44u)); xi_st32(pnx_sp0 + (-2112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2048)))); pnx_callee_eax = (*out_eax); t28 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1792)), t26, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x854u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        xi_st32(pnx_sp0 + (-2132), (uint32_t)(0x45u));
        xi_st32(pnx_sp0 + (-2136), (uint32_t)(8u));
        *out_ecx = t29;
        *out_edx = t30;
        t31 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x45u, (*out_edx), (pnx_sp0_src - 0x85cu), 8u, 0x45u, &pnx_callee_eax, out_ecx, out_edx);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        xi_st32(pnx_sp0 + (-2072), (uint32_t)(t31));
        xi_st32(pnx_sp0 + (-2076), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
        *out_ebx = 0u;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1280));
        *out_ecx = t32;
        *out_edx = t33;
        { xi_st32(pnx_sp0 + (-2068), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-2064), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-2060), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); t34 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1280)), t31, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x820u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t35 = (*out_ecx);
        t36 = (*out_edx);
        xi_st32(pnx_sp0 + (-2080), (uint32_t)(0x46u));
        xi_st32(pnx_sp0 + (-2084), (uint32_t)(8u));
        *out_edx = t36;
        t37 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x46u, (*out_edx), (pnx_sp0_src - 0x828u), 8u, 0x46u, &pnx_callee_eax, out_ecx, out_edx);
        t38 = (*out_edx);
        xi_st32(pnx_sp0 + (-2088), (uint32_t)(t37));
        xi_st32(pnx_sp0 + (-2092), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-768))));
        *out_ebx = 0u;
        { xi_st32(pnx_sp0 + (-2084), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-2080), (uint32_t)(0x46u)); xi_st32(pnx_sp0 + (-2076), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280)))); pnx_callee_eax = (*out_eax); t39 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-768)), t37, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x830u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        eax = t39;
    }
    E_1023f3f4: ;
    xi_st32(pnx_sp0 + (-2072), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2056))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-2056));
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t40), (*out_edi), (*out_esi), (pnx_sp0_src - 0x81cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-2056)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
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
    E_1023f41a: ;
        xi_st32(pnx_sp0 + (-2072), (uint32_t)(in_edi));
        edi = 0x10388480u;
L_1023f420: ;
    E_1023f420: ;
        xi_st32(pnx_sp0 + (-2076), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-2080), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-2084), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-2088), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-2092), (uint32_t)(ebp));
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-2072), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-2068), (uint32_t)(xi_ld32(pnx_sp0 + (-2068)))); xi_st32(pnx_sp0 + (-2064), (uint32_t)(xi_ld32(pnx_sp0 + (-2064)))); xi_st32(pnx_sp0 + (-2060), (uint32_t)(xi_ld32(pnx_sp0 + (-2060)))); xi_st32(pnx_sp0 + (-2056), (uint32_t)(xi_ld32(pnx_sp0 + (-2056)))); xi_st32(pnx_sp0 + (-2052), (uint32_t)(xi_ld32(pnx_sp0 + (-2052)))); pnx_callee_eax = (*out_eax); (mojishadow(ebp, esi, eax, 0u, 0x80808080u, (pnx_sp0_src - 0x830u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t43 = (*out_ecx);
        t44 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, edi + 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            ecx = t43;
            edx = t44;
            esi = esi + 0x10u;
            edi = edi + 4u;
            goto L_1023f420;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
        edx = t44;
    E_1023f43e: ;
        edi = xi_ld32(pnx_sp0 + (-2072));
    }
    E_1023f43f: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-2060));
    *out_esi = xi_ld32(pnx_sp0 + (-2068));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-2064));
    *out_edx = edx;
    return eax;
}
