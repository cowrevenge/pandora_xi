/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c1190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_idle_inner_step_100c1190.h"
#include "CTkPersonaProf_OnDrawPrimitive_shared_step_1008ab00.h"
#include "CTkPersonaProf_OnDrawPrimitive_shared_step_a_1008aab0.h"
#include "XiAtelMess_MesDecode_shared_step_1008aa60.h"
#include "XiAtelMess_MesDecode_shared_step_a_1008aa10.h"
#include "XiAtelMess_idle_inner_step_inner_step_1008abc0.h"
#include "XiAtelMess_idle_inner_step_inner_step_a_1008ab50.h"
#include "npc_compute_indirect_1008ab90.h"

uint32_t XiAtelMess_idle_inner_step(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t cf;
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
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t zf;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) == 0u) goto L_100c11a1;
    return 0u;
L_100c11a1: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x700u), (uint32_t)(arg1 + 0x621u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x704u), (uint32_t)(arg1 + 5u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x110u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6f0u), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x10480a94u) = (uint32_t)(0xffffffffu);
    XI_GLOBAL(uint32_t, 0x10480a98u) = (uint32_t)(0xffffffffu);
    XI_GLOBAL(uint32_t, 0x10480a9cu) = (uint32_t)(0xffffffffu);
    XI_GLOBAL(uint32_t, 0x10480aa0u) = (uint32_t)(0xffffffffu);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(0u));
    eax = 0xc64u;
L_100c11f4: ;
    t1 = eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0xc14u), (uint32_t)(t1));
    if ((int32_t)(eax + 4u) < 3332)
    {
        eax = eax + 4u;
        goto L_100c11f4;
    }
    eax = 0xc50u;
L_100c120f: ;
    t2 = eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0xb60u), (uint32_t)(t2));
    if ((int32_t)(eax + 4u) < 3172)
    {
        eax = eax + 4u;
        goto L_100c120f;
    }
    eax = (uint32_t)(uintptr_t)(self) + 0x104u;
    ecx = 3u;
L_100c1230: ;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(eax + 0x5f0u));
    if (ecx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx - 1u;
        goto L_100c1230;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(0x103d3c84u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0x103d3c84u));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xbfeu)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_100c1327;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xbfeu)) * 4u));
    if (xi_ld16(XI_PTR(unsigned char *, edx + 0x210u)) == 0u)
    {
        edx = edx + 0x7cu;
    }
    else
    {
        edx = edx + 0x214u;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(edx));
    t3 = xi_ld16(XI_PTR(unsigned char *, eax + 0xbfeu));
    { pnx_callee_eax = reg_eax; t4 = (XiAtelMess_MesDecode_shared_step(t3, &pnx_callee_eax), pnx_callee_eax); }
    t5 = -(t4 != 0u) + 1u;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(t5));
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, t6 + 0xbfeu)) * 4u)) + 0x78u)) & 0xff000000u) != 0u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, t6 + 0xbfeu));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, t6 + 0xbfeu)) * 4u));
        edx = t6;
        goto L_100c12c8;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(0u));
L_100c13b6: ;
    t38 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xbfeu));
    *out_edx = t38;
    { pnx_callee_eax = reg_eax; t39 = (CTkPersonaProf_OnDrawPrimitive_shared_step_a(t38, &pnx_callee_eax), pnx_callee_eax); }
    t40 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t39));
    t41 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xbfeu));
    t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    { pnx_callee_eax = reg_eax; t43 = (CTkPersonaProf_OnDrawPrimitive_shared_step(t41, &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(t43));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xc00u)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_100c14bb;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xc00u)) * 4u));
    edx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xc00u));
    if (xi_ld16(XI_PTR(unsigned char *, ecx + 0x210u)) == 0u)
    {
        ecx = ecx + 0x7cu;
    }
    else
    {
        ecx = ecx + 0x214u;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(ecx));
    t44 = xi_ld16(XI_PTR(unsigned char *, eax + 0xc00u));
    { pnx_callee_eax = reg_eax; t45 = (XiAtelMess_MesDecode_shared_step(t44, &pnx_callee_eax), pnx_callee_eax); }
    t46 = -(t45 != 0u) + 1u;
    t47 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t46));
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, t47 + 0xc00u)) * 4u)) + 0x78u)) & 0xff000000u) != 0u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, t47 + 0xc00u));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, t47 + 0xc00u)) * 4u));
        edx = t47;
        goto L_100c145c;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(0u));
L_100c154b: ;
    t79 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xc00u));
    *out_edx = t79;
    { pnx_callee_eax = reg_eax; t80 = (CTkPersonaProf_OnDrawPrimitive_shared_step_a(t79, &pnx_callee_eax), pnx_callee_eax); }
    t81 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t80));
    t82 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xc00u));
    t83 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    { pnx_callee_eax = reg_eax; t84 = (CTkPersonaProf_OnDrawPrimitive_shared_step(t82, &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(t84));
    t85 = ~(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) + 0x124u)) >> 0x19u) & 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6f4u), (uint32_t)(t85));
    if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) & 0x80u) == 0u)
    {
        eax = t84;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        goto L_100c15b6;
    }
    eax = t84;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    if (ecx == 2u) goto L_100c15b2;
    if (ecx != 3u)
    {
        cf = ecx < 3u;
        zf = ecx == 3u;
        goto L_100c15b9;
    }
L_100c15b2: ;
    ecx = 1u;
L_100c15bb: ;
    switch (ecx)
    {
    case 2: goto L_100c15c2;
    case 0: case 1: case 3: goto L_100c15e2;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_100c12c8: ;
    *out_ecx = ecx;
    { pnx_callee_eax = reg_eax; t7 = (XiAtelMess_MesDecode_shared_step_a(eax, &pnx_callee_eax), pnx_callee_eax); }
    t8 = (*out_ecx);
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t7 != 0u));
    t10 = xi_ld16(XI_PTR(unsigned char *, t9 + 0xbfeu));
    t11 = npc_compute_indirect(t10);
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t11 != 0u));
    t13 = xi_ld16(XI_PTR(unsigned char *, t12 + 0xbfeu));
    *out_edx = t13;
    { pnx_callee_eax = reg_eax; t14 = (XiAtelMess_idle_inner_step_inner_step(t13, &pnx_callee_eax), pnx_callee_eax); }
    t15 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(t14 != 0u));
    t16 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xbfeu));
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    { pnx_callee_eax = reg_eax; t18 = (XiAtelMess_idle_inner_step_inner_step_a(t16, &pnx_callee_eax), pnx_callee_eax); }
    eax = t18;
L_100c13ac: ;
    t37 = -(eax != 0u) + 2u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(t37));
    goto L_100c13b6;
L_100c1327: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(eax + 0x1104u));
    t19 = xi_ld16(XI_PTR(unsigned char *, eax + 0xbfeu));
    *out_ecx = t19;
    { pnx_callee_eax = reg_eax; t20 = (XiAtelMess_MesDecode_shared_step(t19, &pnx_callee_eax), pnx_callee_eax); }
    t21 = (*out_ecx);
    t22 = -(t20 != 0u) + 1u;
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(t22));
    t24 = xi_ld16(XI_PTR(unsigned char *, t23 + 0xbfeu));
    { pnx_callee_eax = reg_eax; t25 = (XiAtelMess_MesDecode_shared_step_a(t24, &pnx_callee_eax), pnx_callee_eax); }
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t25 != 0u));
    t27 = xi_ld16(XI_PTR(unsigned char *, t26 + 0xbfeu));
    *out_edx = t27;
    t28 = npc_compute_indirect(t27);
    t29 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t28 != 0u));
    t30 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xbfeu));
    *out_ecx = t30;
    t31 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    { pnx_callee_eax = reg_eax; t32 = (XiAtelMess_idle_inner_step_inner_step(t30, &pnx_callee_eax), pnx_callee_eax); }
    t33 = (*out_ecx);
    t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(t32 != 0u));
    t35 = xi_ld16(XI_PTR(unsigned char *, t34 + 0xbfeu));
    { pnx_callee_eax = reg_eax; t36 = (XiAtelMess_idle_inner_step_inner_step_a(t35, &pnx_callee_eax), pnx_callee_eax); }
    eax = t36;
    goto L_100c13ac;
L_100c145c: ;
    *out_ecx = ecx;
    { pnx_callee_eax = reg_eax; t48 = (XiAtelMess_MesDecode_shared_step_a(eax, &pnx_callee_eax), pnx_callee_eax); }
    t49 = (*out_ecx);
    t50 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t48 != 0u));
    t51 = xi_ld16(XI_PTR(unsigned char *, t50 + 0xc00u));
    t52 = npc_compute_indirect(t51);
    t53 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(t52 != 0u));
    t54 = xi_ld16(XI_PTR(unsigned char *, t53 + 0xc00u));
    *out_edx = t54;
    { pnx_callee_eax = reg_eax; t55 = (XiAtelMess_idle_inner_step_inner_step(t54, &pnx_callee_eax), pnx_callee_eax); }
    t56 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t55 != 0u));
    t57 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xc00u));
    t58 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    { pnx_callee_eax = reg_eax; t59 = (XiAtelMess_idle_inner_step_inner_step_a(t57, &pnx_callee_eax), pnx_callee_eax); }
    eax = t59;
L_100c1541: ;
    t78 = -(eax != 0u) + 2u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t78));
    goto L_100c154b;
L_100c14bb: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(eax + 0x1204u));
    t60 = xi_ld16(XI_PTR(unsigned char *, eax + 0xc00u));
    *out_ecx = t60;
    { pnx_callee_eax = reg_eax; t61 = (XiAtelMess_MesDecode_shared_step(t60, &pnx_callee_eax), pnx_callee_eax); }
    t62 = (*out_ecx);
    t63 = -(t61 != 0u) + 1u;
    t64 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t63));
    t65 = xi_ld16(XI_PTR(unsigned char *, t64 + 0xc00u));
    { pnx_callee_eax = reg_eax; t66 = (XiAtelMess_MesDecode_shared_step_a(t65, &pnx_callee_eax), pnx_callee_eax); }
    t67 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t66 != 0u));
    t68 = xi_ld16(XI_PTR(unsigned char *, t67 + 0xc00u));
    *out_edx = t68;
    t69 = npc_compute_indirect(t68);
    t70 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(t69 != 0u));
    t71 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xc00u));
    *out_ecx = t71;
    t72 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    { pnx_callee_eax = reg_eax; t73 = (XiAtelMess_idle_inner_step_inner_step(t71, &pnx_callee_eax), pnx_callee_eax); }
    t74 = (*out_ecx);
    t75 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t73 != 0u));
    t76 = xi_ld16(XI_PTR(unsigned char *, t75 + 0xc00u));
    { pnx_callee_eax = reg_eax; t77 = (XiAtelMess_idle_inner_step_inner_step_a(t76, &pnx_callee_eax), pnx_callee_eax); }
    eax = t77;
    goto L_100c1541;
L_100c15b6: ;
    cf = ecx < 3u;
    zf = ecx == 3u;
L_100c15b9: ;
    if (!cf && !zf) goto L_100c15f1;
    goto L_100c15bb;
L_100c15c2: ;
    t88 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    t89 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6fcu), (uint32_t)(t88));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6f8u), (uint32_t)(t89));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6ecu), (uint8_t)(0u));
    return 1u;
L_100c15e2: ;
    t87 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6fcu), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6f8u), (uint32_t)(t87));
L_100c15f1: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6ecu), (uint8_t)(0u));
    return 1u;
}
