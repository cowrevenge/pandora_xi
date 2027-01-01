/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StMemWindowDraw_10252140.h"
#include "StMemWindowDraw_do_FindArena_10275630.h"
#include "StMemWindowDraw_inner_step_102523f0.h"
#include "StMemWindowDraw_shared_step_102520c0.h"
#include "StMemWindowDraw_step__vsnprintf_10252400.h"
#include "fn_10312031_10312031.h"

uint32_t StMemWindowDraw(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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

    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    if ((xi_ld8(XI_PTR(unsigned char *, arg_0x4)) & 4u) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_102523e3;
    }
    esi = arg_0x4;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t2));
    *out_ecx = t2;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx)); t3 = StMemWindowDraw_shared_step(XI_CAST(unsigned char *, (*out_ecx)), t2, t1, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, out_ecx, out_edx); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        ecx = t4;
        edx = t5;
        edi = t3;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        t6 = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
        xi_st32(XI_PTR(unsigned char *, esi + 0x14u), (uint32_t)(eax));
        edi = t6;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        goto L_10252346;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x3cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x3cu));
        goto L_102523e3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x3cu));
    *out_edx = edx;
    StMemWindowDraw_inner_step();
    t7 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x10u)) >= 12)
    {
        edx = t7;
        goto L_10252268;
    }
    ebx = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
    t8 = xi_ld32(XI_PTR(unsigned char *, esi + 0x3cu));
    arg_0x4 = 0u;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x28u)) <= 0)
    {
        ecx = 0u;
        edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x28u));
        goto L_1025226c;
    }
    eax = ebx * 0x1cu + t8 + 0xf0u;
    edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x28u));
    ecx = 0u;
    edi = eax + 0x18u;
L_102521c4: ;
    if ((int32_t)ebx >= 12) goto L_1025226c;
    if ((int32_t)ebx >= 4)
    {
        if ((int32_t)ebx >= 8)
        {
            eax = (eax & 0xffffff00u) | 0x48u;
            ecx = (xi_ld32(XI_PTR(unsigned char *, esi + 0x3cu)) & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x3cu)) + 0xcu)) + 0x41u);
        }
        else
        {
            eax = (eax & 0xffffff00u) | 0x42u;
            ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 0x2cu);
        }
    }
    else
    {
        eax = (ecx & 0xffffff00u) | (uint8_t)((-(ecx & 1u) & 7u) + 0x46u);
        ecx = (ecx & 0xffffff00u) | (uint8_t)(((ecx & 0xfffffffeu) != 0u) + 0x30u);
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi)) == 0u)
    {
        eax = (uint32_t)(int8_t)eax;
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(int8_t)ecx));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10389a0cu));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        { xi_st32(pnx_sp0 + (-104), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(int8_t)ecx)); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); pnx_callee_eax = (*out_eax); t12 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0x10389a0cu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x74u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t13 = (*out_ecx);
        eax = t12;
        ecx = t13;
    }
    else
    {
        eax = (uint32_t)(int8_t)eax;
        edx = xi_ld32(XI_PTR(unsigned char *, edi));
        t9 = xi_ld32(XI_PTR(unsigned char *, edi - 0x14u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(int8_t)ecx));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(0x10389a20u));
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        { xi_st32(pnx_sp0 + (-112), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(int8_t)ecx)); xi_st32(pnx_sp0 + (-104), (uint32_t)(edx)); pnx_callee_eax = (*out_eax); t10 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0x10389a20u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t11 = (*out_ecx);
        eax = t10;
        ecx = t11;
    }
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    { xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); StMemWindowDraw_step__vsnprintf((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0u, (*out_edi), (pnx_sp0_src - 0x68u), out_ecx, out_edx); }
    t14 = (*out_edx);
    t15 = arg_0x4 + 1u;
    t16 = arg_0x4;
    t17 = xi_ld32(XI_PTR(unsigned char *, esi + 0x28u));
    arg_0x4 = t15;
    if ((int32_t)(t16 + 1u) < (int32_t)t17)
    {
        eax = t15;
        edx = t14;
        ebx = ebx + 1u;
        edi = edi + 0x1cu;
        goto L_102521c0;
    }
    edx = t14;
L_10252268: ;
    ecx = arg_0x4;
L_1025226c: ;
    if ((int32_t)ecx >= (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x28u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x28u));
        goto L_102523e3;
    }
    ebp = xi_ld32(XI_PTR(unsigned char *, esi + 0x3cu)) + 0xa8u;
    ebp = ebp + 0x20u;
    edi = 0u;
L_10252285: ;
    if ((int32_t)edi < 2)
    {
        if (xi_ld32(XI_PTR(unsigned char *, ebp)) == 0u)
        {
            if (edi == 0u)
            {
                eax = 0x30u;
            }
            else
            {
                eax = edi + 0x40u;
            }
            xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
            t24 = (uint32_t)(int8_t)((-(edi != 0u) & 6u) + 0x42u);
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t24));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10389a0cu));
            xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
            *out_ecx = t24;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
            { xi_st32(pnx_sp0 + (-104), (uint32_t)(t24)); xi_st32(pnx_sp0 + (-100), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0x10389a0cu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x74u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t25 = (*out_ecx);
            t26 = (*out_edx);
            ecx = t25;
            edx = t26;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp));
            if (edi != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x3cu)) + 0xcu)) + 0x41u;
            }
            else
            {
                ecx = 0x30u;
            }
            t18 = (uint32_t)(int8_t)((-((xi_ld32(XI_PTR(unsigned char *, eax + 0xa8u)) & 4u) != 0u) & 0xdu) + 0x49u);
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t18));
            t19 = xi_ld32(XI_PTR(unsigned char *, ebp - 0xcu));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t19));
            t20 = xi_ld32(XI_PTR(unsigned char *, ebp - 0x1cu));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t20));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(ecx));
            t21 = (uint32_t)(int8_t)((-(edi != 0u) & 6u) + 0x42u);
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t21));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(0x103899f0u));
            xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
            *out_ecx = t21;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
            { xi_st32(pnx_sp0 + (-120), (uint32_t)(t21)); xi_st32(pnx_sp0 + (-116), (uint32_t)(ecx)); xi_st32(pnx_sp0 + (-112), (uint32_t)(eax)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0x103899f0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x84u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t22 = (*out_ecx);
            t23 = (*out_edx);
            ecx = t22;
            edx = t23;
        }
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); StMemWindowDraw_step__vsnprintf((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0u, (*out_edi), (pnx_sp0_src - 0x68u), out_ecx, out_edx); }
        t27 = (*out_edx);
        ecx = arg_0x4;
        edx = t27;
        ebp = ebp + 0x24u;
        edi = edi + 1u;
    }
    t28 = xi_ld32(XI_PTR(unsigned char *, esi + 0x28u));
    arg_0x4 = ecx + 1u;
    if ((int32_t)(ecx + 1u) < (int32_t)t28)
    {
        ecx = ecx + 1u;
        goto L_10252285;
    }
    eax = t28;
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = xi_ld32(pnx_sp0 + (-96));
    *out_ebp = xi_ld32(pnx_sp0 + (-88));
    *out_edx = edx;
    return eax;
L_102521c0: ;
    ecx = arg_0x4;
    goto L_102521c4;
L_10252346: ;
    *out_edx = edx;
    StMemWindowDraw_inner_step();
    t29 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x30u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x30u));
        edx = t29;
        goto L_1025238a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x30u));
    edx = t29;
    ebx = 0u;
L_10252354: ;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_eax = eax;
    t30 = pnx_gcall_at((pnx_sp0_src - 0x60u), 0x102756c0u, 0x7u, (*out_eax), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), edx, 3u, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0xffffffffu);
    t31 = (*out_ecx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x10361dc0u));
    *out_ecx = t31;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    { xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80)))); StMemWindowDraw_step__vsnprintf(0x10361dc0u, 0u, (*out_edi), (pnx_sp0_src - 0x78u), out_ecx, out_edx); }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-120), (uint32_t)(edi));
    *out_edx = t33;
    { xi_st32(pnx_sp0 + (-116), (uint32_t)(0x10361dc0u)); xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80)))); t34 = StMemWindowDraw_do_FindArena(XI_CAST(unsigned char *, (*out_ecx)), edi, (pnx_sp0_src - 0x7cu), out_ecx, out_edx); }
    t35 = (*out_edx);
    if (t34 != 0u)
    {
        edx = t35;
        edi = t34;
    }
    else
    {
        edx = t35;
        edi = t34;
        ebx = xi_ld32(XI_PTR(unsigned char *, esi + 0x30u));
    }
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x30u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x30u));
        ebx = ebx + 1u;
        goto L_10252354;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x30u));
L_1025238a: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) == 2u)
    {
        t36 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) + xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t36));
        t37 = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t37));
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); t38 = StMemWindowDraw_shared_step(XI_CAST(unsigned char *, (*out_ecx)), t37, t36, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, out_ecx, out_edx); }
        t39 = (*out_edx);
        if (t38 == 0u)
        {
            eax = t38;
            edx = t39;
        }
        else
        {
            edx = t39;
            ebx = t38;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x38u)) <= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x38u));
                goto L_102523e3;
            }
            edi = 0u;
L_102523b4: ;
            xi_st32(pnx_sp0 + (-100), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
            t40 = ebx + edi * 8u + xi_ld32(XI_PTR(unsigned char *, esi + 0x18u)) * 8u;
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t40));
            *out_ebx = ebx;
            *out_eax = edi + xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
            t41 = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
            t42 = pnx_gcall_at((pnx_sp0_src - 0x60u), 0x102756c0u, 0x7u, (*out_eax), t40, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 3u, t40, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 2u);
            t43 = (*out_ecx);
            xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0x10361dc0u));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
            { xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80)))); StMemWindowDraw_step__vsnprintf(0x10361dc0u, 0u, (*out_edi), (pnx_sp0_src - 0x78u), out_ecx, out_edx); }
            t44 = (*out_edx);
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x38u)))
            {
                edi = edi + 1u;
                goto L_102523b4;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x38u));
            edx = t44;
        }
    }
L_102523e3: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}
