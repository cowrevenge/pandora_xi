/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StMemWindowProcess_10251dc0.h"
#include "StMemWindowDraw_do_FindArena_10275630.h"
#include "StMemWindowProcess_compute_helper_10252130.h"
#include "StMemWindowProcess_inner_step_10252480.h"
#include "StMemWindowProcess_inner_step_a_102520f0.h"
#include "StMemWindowProcess_shared_step_10252020.h"
#include "StMemWindowScroll_10252040.h"

uint32_t StMemWindowProcess(uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 2u) != 0u) goto L_10251dd0;
    return in_eax & 0xffffff00u;
L_10251dd0: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (1168)) & 0x40u) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            goto L_10251e07;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_10251dfd;
        }
        eax = eax - 1u;
        if (eax != 1u)
        {
            edx = in_edx;
            goto L_10251e12;
        }
        eax = eax - 1u;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (StMemWindowProcess_compute_helper(arg1, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx), 0u);
        t1 = (*out_edx);
        edx = t1;
L_10251e0f: ;
    }
L_10251e12: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (1168)) & 0x80u) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            goto L_10251e4a;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_10251e40;
        }
        eax = eax - 1u;
        if (eax != 1u) goto L_10251e55;
        eax = eax - 1u;
        pnx_esp = pnx_sp0_src - 0x8u;
        (StMemWindowProcess_compute_helper(arg1, 1u, &pnx_callee_eax, &pnx_callee_ecx), 0u);
L_10251e52: ;
    }
L_10251e55: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (1168)) & 0x1000u) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            goto L_10251e9f;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        if (eax == 1u) goto L_10251e8c;
        eax = eax - 1u;
        if (eax != 1u) goto L_10251eb3;
        t4 = 1u - xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        pnx_esp = pnx_sp0_src - 0x8u;
        (StMemWindowProcess_compute_helper(arg1, t4, &pnx_callee_eax, &pnx_callee_ecx), 0u);
L_10251eb0: ;
    }
L_10251eb3: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (1168)) & 0x2000u) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        if ((xi_ld32(XI_PTR(unsigned char *, edx) + (1144)) & 0x200u) == 0u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
                goto L_10251f00;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            if (eax == 1u)
            {
                eax = eax - 1u;
                goto L_10251ef3;
            }
            eax = eax - 1u;
            if (eax != 1u) goto L_10251f0e;
            t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56)) - 1u;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            (StMemWindowProcess_compute_helper(arg1, t7, &pnx_callee_eax, &pnx_callee_ecx), 0u);
            t8 = (*out_edx);
            edx = t8;
L_10251f0b: ;
        }
    }
L_10251f0e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (1152)) & 1u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
        {
            if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) >= 12)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
                edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
                goto L_10251fca;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            if (xi_ld32(XI_PTR(unsigned char *, eax * 0x1cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) + 0x108u)) != 0u)
            {
                ecx = 0u;
                edx = eax * 8u - eax;
                eax = xi_ld32(XI_PTR(unsigned char *, eax * 0x1cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) + 0x108u));
                goto L_10251fe9;
            }
            ecx = 0u;
            edx = eax * 8u - eax;
            eax = xi_ld32(XI_PTR(unsigned char *, eax * 0x1cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) + 0x108u));
L_10251f6a: ;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t16 = StMemWindowDraw_do_FindArena(XI_CAST(unsigned char *, (*out_ecx)), 0u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t17 = (*out_ecx);
            t18 = (*out_edx);
            *out_edx = t18;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (StMemWindowProcess_shared_step(arg1, t16, &pnx_callee_eax, &pnx_callee_ecx), 0u);
            t19 = (*out_edx);
            edx = t19;
L_10251f7a: ;
            xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0x1fu));
            xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(1u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            if (eax == 1u)
            {
                t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
                t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
                xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(2u));
                xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t13 - t14));
                xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
            }
        }
    }
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (1152)) & 8u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (1152)) & 8u;
        goto L_10252000;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_10252005;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10251ff5;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10252000;
    }
    t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t20 + t21));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(1u));
    *out_edx = t21;
    return (t20 + t21 & 0xffffff00u) | 1u;
L_10251dfd: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (StMemWindowScroll(0u, arg1, 0xffffffffu, in_esi, (pnx_sp0_src - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_edx);
    edx = t2;
    goto L_10251e0f;
L_10251e07: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (StMemWindowProcess_inner_step_a(XI_CAST(uint32_t *, arg1), 0xffffffffu), 0u);
    t3 = (*out_edx);
    edx = t3;
    goto L_10251e0f;
L_10251e40: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    (StMemWindowScroll(0u, arg1, 1u, in_esi, (pnx_sp0_src - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), (*out_eax));
    goto L_10251e52;
L_10251e4a: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (StMemWindowProcess_inner_step_a(XI_CAST(uint32_t *, arg1), 1u), 0u);
    goto L_10251e52;
L_10251e8c: ;
    t5 = 1u - xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    pnx_esp = pnx_sp0_src - 0x8u;
    (StMemWindowScroll(arg1, t5, in_edi, in_esi, (pnx_sp0_src - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), (*out_eax));
    goto L_10251eb0;
L_10251e9f: ;
    t6 = 1u - xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    pnx_esp = pnx_sp0_src - 0x4u;
    (StMemWindowProcess_inner_step_a(XI_CAST(uint32_t *, arg1), t6), 0u);
    goto L_10251eb0;
L_10251ef3: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) - 1u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (StMemWindowScroll(arg1, t9, in_edi, in_esi, (pnx_sp0_src - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), (*out_eax));
    t10 = (*out_edx);
    edx = t10;
    goto L_10251f0b;
L_10251f00: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) - 1u;
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x4u;
    (StMemWindowProcess_inner_step_a(XI_CAST(uint32_t *, arg1), t11), 0u);
    t12 = (*out_edx);
    edx = t12;
    goto L_10251f0b;
L_10251fca: ;
    if ((int32_t)(eax - 0xcu) >= 2) goto L_10251f7a;
    ecx = eax - 0xcu;
    if (xi_ld32(XI_PTR(unsigned char *, eax * 0x24u + xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) - 0xe8u)) == 0u)
    {
        edx = eax * 9u;
        eax = xi_ld32(XI_PTR(unsigned char *, eax * 0x24u + xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) - 0xe8u));
        goto L_10251f6a;
    }
    edx = eax * 9u;
    eax = xi_ld32(XI_PTR(unsigned char *, eax * 0x24u + xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) - 0xe8u));
    eax = eax - 0x10u;
L_10251fe9: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (StMemWindowProcess_shared_step(arg1, eax, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t15 = (*out_edx);
    edx = t15;
    goto L_10251f7a;
L_10251ff5: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) == 0u) goto L_10252005;
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
L_10252000: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10252005: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t22 = (StMemWindowProcess_inner_step(arg1, (pnx_esp - 0x8u)), 0u);
    t23 = (*out_edx);
    *out_edx = t23;
    return t22 & 0xffffff00u;
    return eax;
}
