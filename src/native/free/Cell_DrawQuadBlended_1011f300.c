/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011f300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_DrawQuadBlended_1011f300.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void Cell_DrawQuadBlended(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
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
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (arg2 == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
        edx = in_edx;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1011f85e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1bu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_edx = in_edx;
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, ecx + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, eax, 0x1bu, 1u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u)) == 0u)
    {
        ecx = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u));
        edx = t2;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        ecx = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0xabu));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, t3));
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t4 + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, t3, 0xabu, 1u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    if (arg3 == 0u) goto L_1011f7df;
    if (arg3 == 1u) goto L_1011f5c5;
    if (arg3 != 2u)
    {
        ebx = in_ebx & 0xffffff00u;
        goto L_1011f869;
    }
    if (arg4 == 0u) goto L_1011f45f;
    if (arg4 == 1u) goto L_1011f3c8;
    if (arg4 != 2u)
    {
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        if (arg5 == 0u)
        {
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036c3a4u));
            ErrorReport_NoOpVarargsA();
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            if (arg5 == 1u)
            {
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036c3c0u));
                ErrorReport_NoOpVarargsA();
                ebx = in_ebx & 0xffffff00u;
            }
            else
            {
                if (arg5 != 2u)
                {
                    ebx = in_ebx & 0xffffff00u;
                }
                else
                {
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036c3dcu));
                    ErrorReport_NoOpVarargsA();
                    ebx = in_ebx & 0xffffff00u;
                }
            }
        }
    }
L_1011f869: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x144u));
    t35 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t35));
    *out_eax = t35;
    t36 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t35)) + 0x130u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t35)), 0u, 2u, t35, 0x144u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
    *out_ebx = ebx;
    *out_edx = arg1;
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x1cu, 5u, 2u, arg1, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    t37 = (*out_edx);
    if ((uint8_t)ebx == 1u)
    {
        edx = t37;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        t38 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t38));
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t38)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t38)), 0u, 4u, t38, 0u, 1u, 2u);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xau));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
        t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t39));
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t39)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t39)), 0u, 3u, t39, 0x13u, 0xau);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
        t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t40));
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t40)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t40)), 0u, 3u, t40, 0x14u, 1u);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        t41 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t41));
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t41)) + 0xf4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t41)), 0u, 3u, t41, 0u, 0u);
        eax = 0u;
        ecx = (uint32_t)(uintptr_t)(self) + 0x60u;
L_1011f8ff: ;
        t42 = xi_ld32(XI_PTR(unsigned char *, ecx));
        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(0xffffffffu));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0x10u), (uint32_t)(t42));
        if ((int32_t)(eax + 1u) < 4)
        {
            eax = eax + 1u;
            ecx = ecx + 0x1cu;
            goto L_1011f8ff;
        }
        eax = eax + 1u;
        edx = t42;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1cu));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x50u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
        *out_ebx = ebx;
        KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x1cu, 5u, 2u, (uint32_t)(uintptr_t)(self) + 0x50u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
        eax = 0u;
        esi = (uint32_t)(uintptr_t)(self) + 0x60u;
L_1011f92b: ;
        t43 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0x10u));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t43));
        if ((int32_t)(eax + 1u) < 4)
        {
            eax = eax + 1u;
            esi = esi + 0x1cu;
            goto L_1011f92b;
        }
        xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        t44 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t44));
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t44)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t44)), 0u, 4u, t44, 0u, 1u, 5u);
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1bu));
    t45 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t45));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t46 = xi_ld32(XI_PTR(unsigned char *, t45));
    t47 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t46 + 0xc8u)), 0x12u, 0u, t46, 0u, 3u, t45, 0x1bu, 0u);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        edx = t49;
        ebx = xi_ld32(pnx_sp0 + (-20));
        esi = xi_ld32(pnx_sp0 + (-24));
        edi = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        ecx = (t48 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u));
        ebx = xi_ld32(pnx_sp0 + (-20));
        esi = xi_ld32(pnx_sp0 + (-24));
        edi = xi_ld32(pnx_sp0 + (-28));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xabu));
        t50 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t50));
        *out_eax = t50;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t50));
        t51 = xi_ld32(XI_PTR(unsigned char *, t50));
        t52 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t51 + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, t50, 0xabu, 1u);
        t53 = (*out_edx);
        eax = t52;
        edx = t53;
    }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_1011f3c8: ;
    if (arg5 == 0u) goto L_1011f432;
    if (arg5 == 1u) goto L_1011f3ed;
    if (arg5 != 2u)
    {
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036c388u));
        ErrorReport_NoOpVarargsA();
        ebx = in_ebx & 0xffffff00u;
    }
    goto L_1011f869;
L_1011f3ed: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u));
        goto L_1011f420;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 3u, eax, 0x13u, 1u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    loc_20 = 6u;
    loc_24 = 0x14u;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1011f862: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, ecx + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, eax, loc_24, loc_20);
    ebx = in_ebx & 0xffffff00u;
    goto L_1011f869;
L_1011f420: ;
    edx = xi_ld32(XI_PTR(unsigned char *, eax));
L_1011f422: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1bu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, edx + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, eax, 0x1bu, 0u);
    ebx = in_ebx & 0xffffff00u;
    goto L_1011f869;
L_1011f432: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u));
        goto L_1011f420;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 3u, eax, 0x13u, 2u);
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
L_1011fa0d: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 3u, eax, 0x14u, 5u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xabu));
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    loc_20 = 2u;
    loc_24 = 0xabu;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1011f862;
L_1011f45f: ;
    if (arg5 == 0u) goto L_1011f5b3;
    if (arg5 == 1u) goto L_1011f488;
    if (arg5 != 2u)
    {
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036c36cu));
        ErrorReport_NoOpVarargsA();
        ebx = in_ebx & 0xffffff00u;
    }
    goto L_1011f869;
L_1011f488: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u));
        goto L_1011f4b5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 3u, eax, 0x13u, 5u);
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
L_1011f6fc: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 3u, eax, 0x14u, 2u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xabu));
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    loc_20 = 3u;
    loc_24 = 0xabu;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1011f862;
L_1011f4b5: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
    t7 = xi_ld32(XI_PTR(unsigned char *, eax));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t7 + 0xfcu)), 0x12u, 0u, ecx, 0u, 4u, eax, 0u, 1u, 2u);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t9)), 0u, 3u, t9, 0x13u, 0xau);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t10));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t10)), 0u, 3u, t10, 0x14u, 1u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t11));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11)) + 0xf4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t11)), 0u, 3u, t11, 0u, 0u);
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)(self) + 0x60u;
L_1011f50c: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, ecx));
    xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0x10u), (uint32_t)(t12));
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        ecx = ecx + 0x1cu;
        goto L_1011f50c;
    }
    edx = t12;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
    *out_ebx = in_ebx & 0xffffff00u;
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x1cu, 5u, 2u, (uint32_t)(uintptr_t)(self) + 0x50u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    eax = 0u;
    esi = (uint32_t)(uintptr_t)(self) + 0x60u;
L_1011f538: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0x10u));
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t13));
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        esi = esi + 0x1cu;
        goto L_1011f538;
    }
L_1011f547: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t24));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t24)), 0u, 4u, t24, 0u, 1u, 5u);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x40u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x40u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x44u));
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t25));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t25));
    t26 = xi_ld32(XI_PTR(unsigned char *, t25));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t26 + 0xf4u)), 0x12u, 0u, ecx, 0u, 3u, t25, 0u, ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t28));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t28)), 0u, 3u, t28, 0x13u, 5u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t29));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t29)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t29)), 0u, 3u, t29, 0x14u, 2u);
    ebx = (in_ebx & 0xffffff00u) | 1u;
    goto L_1011f869;
L_1011f5b3: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036c34cu));
    ErrorReport_NoOpVarargsA();
    ebx = in_ebx & 0xffffff00u;
    goto L_1011f869;
L_1011f5c5: ;
    if (arg4 == 0u) goto L_1011f6ac;
    if (arg4 == 1u) goto L_1011f671;
    if (arg4 != 2u)
    {
        ebx = in_ebx & 0xffffff00u;
        goto L_1011f869;
    }
    if (arg5 == 0u) goto L_1011f647;
    if (arg5 == 1u) goto L_1011f61d;
    if (arg5 != 2u)
    {
        ebx = in_ebx & 0xffffff00u;
        goto L_1011f869;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t14)), 0u, 3u, t14, 0x13u, 1u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    loc_20 = 5u;
    loc_24 = 0x14u;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1011f862;
L_1011f61d: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t15));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t15)), 0u, 3u, t15, 0x13u, 9u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    loc_20 = 5u;
    loc_24 = 0x14u;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1011f862;
L_1011f647: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t16));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t16)), 0u, 3u, t16, 0x13u, 2u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    loc_20 = 5u;
    loc_24 = 0x14u;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1011f862;
L_1011f671: ;
    if (arg5 == 0u) goto L_1011f853;
    if (arg5 == 1u)
    {
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036c314u));
        ErrorReport_NoOpVarargsA();
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        if (arg5 != 2u)
        {
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036c330u));
            ErrorReport_NoOpVarargsA();
            ebx = in_ebx & 0xffffff00u;
        }
    }
    goto L_1011f869;
L_1011f6ac: ;
    if (arg5 == 0u) goto L_1011f7b5;
    if (arg5 == 1u) goto L_1011f6d5;
    if (arg5 != 2u)
    {
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036c2d8u));
        ErrorReport_NoOpVarargsA();
        ebx = in_ebx & 0xffffff00u;
    }
    goto L_1011f869;
L_1011f6d5: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
        goto L_1011f720;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, edx + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, eax, 0x13u, 5u);
    t17 = (*out_edx);
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    edx = t17;
    goto L_1011f6fc;
L_1011f720: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, edx + 0xfcu)), 0x12u, 0u, ecx, 0u, 4u, eax, 0u, 1u, 2u);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t19));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t19)), 0u, 3u, t19, 0x13u, 0xau);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t20));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t20)), 0u, 3u, t20, 0x14u, 1u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t21));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t21)) + 0xf4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t21)), 0u, 3u, t21, 0u, 0u);
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)(self) + 0x60u;
L_1011f775: ;
    t22 = xi_ld32(XI_PTR(unsigned char *, ecx));
    xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0x10u), (uint32_t)(t22));
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        ecx = ecx + 0x1cu;
        goto L_1011f775;
    }
    edx = t22;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
    *out_ebx = in_ebx & 0xffffff00u;
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x1cu, 5u, 2u, (uint32_t)(uintptr_t)(self) + 0x50u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    eax = 0u;
    esi = (uint32_t)(uintptr_t)(self) + 0x60u;
L_1011f7a1: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0x10u));
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t23));
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        esi = esi + 0x1cu;
        goto L_1011f7a1;
    }
    goto L_1011f547;
L_1011f7b5: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t30));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t30)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t30)), 0u, 3u, t30, 0x13u, 6u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    loc_20 = 5u;
    loc_24 = 0x14u;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1011f862;
L_1011f7df: ;
    if (arg4 == 0u) goto L_1011fa31;
    if (arg4 == 1u) goto L_1011f993;
    if (arg4 != 2u)
    {
        ebx = in_ebx & 0xffffff00u;
        goto L_1011f869;
    }
    if (arg5 == 0u) goto L_1011f853;
    if (arg5 == 1u) goto L_1011f82c;
    if (arg5 != 2u)
    {
        ebx = in_ebx & 0xffffff00u;
        goto L_1011f869;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t31));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t31)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t31)), 0u, 3u, t31, 0x13u, 5u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    loc_20 = 1u;
    loc_24 = 0x14u;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1011f862;
L_1011f82c: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t32));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t32)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t32)), 0u, 3u, t32, 0x13u, 5u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    loc_20 = 2u;
    loc_24 = 0x14u;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1011f862;
L_1011f853: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1011f85e: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1bu));
    loc_20 = 0u;
    loc_24 = 0x1bu;
    goto L_1011f862;
L_1011f993: ;
    if (arg5 == 0u) goto L_1011f9e2;
    if (arg5 == 1u) goto L_1011f9b8;
    if (arg5 != 2u)
    {
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036c29cu));
        ErrorReport_NoOpVarargsA();
        ebx = in_ebx & 0xffffff00u;
    }
    goto L_1011f869;
L_1011f9b8: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t33));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t33)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t33)), 0u, 3u, t33, 0x13u, 5u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    loc_20 = 6u;
    loc_24 = 0x14u;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1011f862;
L_1011f9e2: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
        goto L_1011f422;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x913u));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, edx + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, eax, 0x13u, 2u);
    t34 = (*out_edx);
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    edx = t34;
    goto L_1011fa0d;
L_1011fa31: ;
    if (arg5 == 0u)
    {
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036c238u));
        ErrorReport_NoOpVarargsA();
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        if (arg5 == 1u)
        {
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036c25cu));
            ErrorReport_NoOpVarargsA();
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            if (arg5 != 2u)
            {
                ebx = in_ebx & 0xffffff00u;
            }
            else
            {
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036c27cu));
                ErrorReport_NoOpVarargsA();
                ebx = in_ebx & 0xffffff00u;
            }
        }
    }
    goto L_1011f869;
    return;
}
