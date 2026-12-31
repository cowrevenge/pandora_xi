/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029b9f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxDlistDraw_1029b9f0.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqgxShapeBegin_1028b000.h"

void sqgxDlistDraw(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (game_in_file_sqshDraw_shared_step_a(0u, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    (sqgxShapeBegin(0u, 0u, 0u, ebx, edi, edx, esi, 0u, ebx, edi, esi, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (!(xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2608)) & 1u))
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        ecx = t4;
        edx = t5;
        esi = 0u;
        edi = arg_0x4;
    }
    else
    {
        edi = arg_0x4;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0u, (uint32_t)(uintptr_t)(t7), 0xcu);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        ecx = t8;
        edx = t9;
        esi = 1u;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (2608)) & 2u) != 0u)
    {
        t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t11 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t10), 0xcu);
        t12 = (*out_edx);
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        edx = t12;
        esi = esi + 1u;
    }
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (2840));
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)(t13 + 1u) <= 0)
    {
        ecx = t13 + 1u;
    }
    else
    {
        ebx = 0xa34u;
L_1029ba77: ;
        if ((xi_ld8(XI_PTR(unsigned char *, eax + ebx)) & 4u) != 0u)
        {
            t14 = xi_ld32(XI_PTR(unsigned char *, ebx + edi - 0xa2cu));
            pnx_esp = pnx_sp0_src - 0xcu;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t14), 8u);
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            esi = esi + 1u;
        }
        t15 = arg_0x4 + 1u;
        t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (2840));
        arg_0x4 = (uint32_t)(t15);
        if ((int32_t)t15 < (int32_t)(t16 + 1u))
        {
            ebx = ebx + 4u;
            goto L_1029ba77;
        }
        ecx = t15;
        edx = t16 + 1u;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (2608)) & 8u) != 0u)
    {
        t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t18 = (XI_GLOBAL(uint32_t, 0x1066941cu));
        t19 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        pnx_esp = pnx_sp0_src - 0x10u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t17), 4u);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        ecx = t20;
        edx = t21;
        esi = esi + 1u;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (2608)) & 0x10u) != 0u)
    {
        t22 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
        *out_edx = t22;
        pnx_esp = pnx_sp0_src - 0xcu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t22), 0xcu);
        t23 = (*out_edx);
        edx = t23;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (28)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(eax), 0u);
        t24 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
        t25 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
        *out_edx = t25;
        t26 = (XI_GLOBAL(uint32_t, 0x1066941cu));
        t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (0))) + (284))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))), (uint32_t)(uintptr_t)(t26), 5u, 0u, (uint32_t)(uintptr_t)(t25), 0u, (uint32_t)(uintptr_t)(t24));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (36)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(ecx), 0u);
        t29 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
        t30 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
        *out_edx = t30;
        t31 = (XI_GLOBAL(uint32_t, 0x1066941cu));
        t32 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t33 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (284))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t32), (uint32_t)(uintptr_t)(t31), 4u, 0u, (uint32_t)(uintptr_t)(t30), 0u, (uint32_t)(uintptr_t)(t29));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = edx;
    game_in_file_sqshDraw_shared_step(0u, edi, esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
