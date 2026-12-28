/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10326b7e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_crtsetenv_10326b7e_10326b7e.h"
#include "findenv_10326d05.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10313110_10313110.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"
#include "free_mbschr_10326dc4_10326dc4.h"
#include "free_wtomb_environ_10326637_10326637.h"

uint32_t free_crtsetenv_10326b7e(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10326be2;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(free_mbschr_10326dc4((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0x3du, (*out_eax), 0u, ebx, edi, in_edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10326be2;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    loc_c = t1;
    if (arg1 == esi) goto L_10326be2;
    if ((XI_GLOBAL(uint32_t, 0x109b26e4u)) != (XI_GLOBAL(uint32_t, 0x109b26e8u)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x109b26e4u));
        ecx = 0x3du;
        ebx = xi_ld8(XI_PTR(unsigned char *, esi) + (1)) == 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109b26e4u));
        ebx = xi_ld8(XI_PTR(unsigned char *, esi) + (1)) == 0u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        t3 = pnx_gcall_at(pnx_esp, 0x10326d5du, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t4 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x109b26e4u) = (uint32_t)(t3);
;
        ecx = eax;
        eax = t3;
        edx = t4;
    }
    if (eax != 0u) goto L_10326c20;
    if (arg2 == 0u) goto L_10326bea;
    if ((XI_GLOBAL(uint32_t, 0x109b26ecu)) == 0u) goto L_10326bea;
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = free_wtomb_environ_10326637(XI_CAST(unsigned char *, ecx), ebx, edi, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_10326c20;
    }
    eax = t5;
    edx = t7;
L_10326be2: ;
    eax = 0xffffffffu;
L_10326be5: ;
    *out_edx = edx;
    return eax;
L_10326bea: ;
    if (ebx != 0u) goto L_10326cfe;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t8 = pnx_gcall_at(pnx_esp, 0x10312fd6u, 0x0u, 0u, 0u, 0u, 3u, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t9 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109b26e4u) = (uint32_t)(t8);
;
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
        goto L_10326be2;
    }
    eax = t8;
    edx = t9;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x109b26ecu)) != 0u)
    {
        ecx = 4u;
        goto L_10326c20;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = pnx_gcall_at(pnx_esp, 0x10312fd6u, 0x0u, 0u, 0u, 0u, 3u, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t11 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109b26ecu) = (uint32_t)(t10);
;
    if (t10 == 0u)
    {
        eax = t10;
        edx = t11;
        goto L_10326be2;
    }
    eax = t10;
    edx = t11;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    ecx = 4u;
L_10326c20: ;
    *out_edx = edx;
    t12 = (XI_GLOBAL(uint32_t, 0x109b26e4u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t13 = findenv(XI_CAST(unsigned char *, (*out_ecx)), arg1, esi - arg1, eax, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    if ((int32_t)t13 < 0)
    {
        ecx = esi - arg1;
        edx = t14;
        esi = t13;
        edi = t12;
        goto L_10326c80;
    }
    eax = t13;
    ecx = esi - arg1;
    edx = t14;
    esi = t13;
    edi = t12;
    loc_8 = t12;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u) goto L_10326c80;
    if (ebx == 0u) goto L_10326c78;
    t15 = xi_ld32(XI_PTR(unsigned char *, edi + esi * 4u));
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = (fn_10312eed(XI_CAST(unsigned char *, ecx), t15, 0u, ebx, edi, edx, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_edx);
    ecx = t15;
    edx = t16;
    edi = edi + esi * 4u;
L_10326c52: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u) goto L_10326c62;
    t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t17));
    esi = esi + 1u;
    edi = edi + 4u;
    goto L_10326c52;
L_10326c62: ;
    pnx_esp = pnx_sp0_src - 0x10u;
    t18 = fn_10313110(ecx, XI_CAST(unsigned char *, loc_8), esi << 2u, in_edi, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, 0u, ebx, edi, esi, (pnx_esp - 0x10u), esi << 2u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_edx);
    if (t18 == 0u)
    {
        eax = t18;
        ecx = esi << 2u;
        edx = t19;
        goto L_10326cb2;
    }
    eax = t18;
    ecx = esi << 2u;
    edx = t19;
L_10326cad: ;
    XI_GLOBAL(uint32_t, 0x109b26e4u) = (uint32_t)(eax);
;
L_10326cb2: ;
    if (arg2 != 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t23 = fn_10317480(arg1, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        *out_edx = t25;
        pnx_esp = pnx_sp0_src - 0x18u;
        t26 = pnx_gcall_at(pnx_esp, 0x10312fd6u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t23 + 2u), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_edi));
        t27 = (*out_edx);
        if (t26 == 0u)
        {
            edx = t27;
        }
        else
        {
            edx = t27;
            esi = t26;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            *out_eax = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), esi, eax, edi, edx, (pnx_esp - 0x10u), &pnx_callee_edi);
            t28 = (*out_edx);
            xi_st8(XI_PTR(unsigned char *, esi + loc_c - arg1), (uint8_t)(0u));
            t29 = ~-(ebx != 0u) & esi + loc_c - arg1 + 1u;
            *out_eax = esi + loc_c - arg1 + 1u;
            *out_edx = t28;
            pnx_esp = pnx_sp0_src - 0x14u;
            t30 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103292f8u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t29));
            t31 = (*out_ecx);
            t32 = (*out_edx);
            pnx_esp = pnx_sp0_src - 0x18u;
            *out_eax = (fn_10312eed(XI_CAST(unsigned char *, t31), esi, 0u, ebx, edi, t32, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t33 = (*out_edx);
            edx = t33;
        }
    }
L_10326cfe: ;
    eax = 0u;
    goto L_10326be5;
L_10326c78: ;
    xi_st32(XI_PTR(unsigned char *, edi + esi * 4u), (uint32_t)(arg1));
    eax = arg1;
    goto L_10326cb2;
L_10326c80: ;
    if (ebx != 0u) goto L_10326cfe;
    if ((int32_t)esi < 0)
    {
        esi = -esi;
    }
    t20 = esi * 4u + 8u;
    pnx_esp = pnx_sp0_src - 0x10u;
    t21 = fn_10313110(ecx, XI_CAST(unsigned char *, edi), t20, in_edi, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, 0u, ebx, edi, esi, (pnx_esp - 0x10u), t20, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    if (t21 == 0u)
    {
        eax = t21;
        edx = t22;
        goto L_10326be2;
    }
    eax = t21;
    edx = t22;
    xi_st32(XI_PTR(unsigned char *, eax + esi * 4u), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, eax + esi * 4u + 4u), (uint32_t)(0u));
    ecx = arg1;
    goto L_10326cad;
    return eax;
}
