/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025f020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_PrepareReceive_1025f020.h"
#include "CBaseInputPin_Receive_10263590.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"
#include "CRendererPosPassThru_RegisterMediaTime_10267be0.h"

uint32_t CBaseRenderer_PrepareReceive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1025f071u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1025f071;
    case 0x1025f088u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1025f088;
    case 0x1025f095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1025f095;
    case 0x1025f0a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f0a1;
    case 0x1025f0b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1025f0b9;
    case 0x1025f0dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f0da;
    case 0x1025f0e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f0e5;
    case 0x1025f0ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f0ec;
    case 0x1025f0f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f0f3;
    case 0x1025f0f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f0f9;
    case 0x1025f0ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f0ff;
    case 0x1025f10bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f10b;
    case 0x1025f124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f124;
    case 0x1025f14fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f14f;
    case 0x1025f158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp - 0x94u); goto E_1025f158;
    case 0x1025f168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1025f168;
    case 0x1025f18du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_1025f18d;
    default: break;
    }
E_1025f020:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x103276b0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu))));   /* kernel32.dll!EnterCriticalSection */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    t5 = xi_ld32(self + (120)) + 0x98u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(self + (180), (uint32_t)(1u));
    *out_eax = t5;
    *out_ecx = t2;
    t6 = CBaseInputPin_Receive(t5, t4, ebp, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u)
    {
        edx = t8;
        ebx = t4;
E_1025f088:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (204)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (204));
            ecx = xi_ld32(self + (120));
            goto L_1025f0b9;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (204));
        ecx = xi_ld32(self + (120));
E_1025f095:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if ((int32_t)t11 >= 0)
        {
            eax = t11;
            ecx = t12;
            edx = t13;
            goto L_1025f0b9;
        }
        eax = t11;
        ecx = t12;
        edx = t13;
        ebp = t11;
E_1025f0a1:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
        xi_st32(self + (180), (uint32_t)(0u));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu))));   /* kernel32.dll!LeaveCriticalSection */
        t14 = (*out_edx);
        eax = ebp;
        edx = t14;
    }
    else
    {
        eax = t6;
        ecx = t7;
        edx = t8;
E_1025f071:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
        xi_st32(self + (180), (uint32_t)(0u));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu))));   /* kernel32.dll!LeaveCriticalSection */
        t9 = (*out_edx);
        eax = 0x80004005u;
        edx = t9;
    }
L_1025f18d: ;
E_1025f18d:
    t51 = xi_ld32(pnx_sp0 + (-12));
    t52 = xi_ld32(pnx_sp0 + (-20));
    t53 = xi_ld32(pnx_sp0 + (-24));
    t54 = xi_ld32(pnx_sp0 + (-28));
    t55 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t51));
    *out_ebx = t52;
    *out_esi = t54;
    *out_edi = t55;
    *out_ebp = t53;
    *out_edx = edx;
    return eax;
L_1025f0b9: ;
E_1025f0b9:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    arg_0x4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u))));   /* kernel32.dll!EnterCriticalSection */
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = xi_ld32(self + (108));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
    if (t17 != 0u)
    {
        eax = t17;
        ecx = t15;
        goto L_1025f168;
    }
    ecx = t15;
    edx = t16;
E_1025f0da:
    if (xi_ld32(self + (112)) != 0u)
    {
        eax = xi_ld32(self + (112));
        goto L_1025f168;
    }
E_1025f0e5:
    if (xi_ld32(self + (96)) != 0u)
    {
        eax = xi_ld32(self + (96));
        goto L_1025f168;
    }
    eax = xi_ld32(self + (96));
E_1025f0ec:
    if (xi_ld32(self + (80)) != 0u)
    {
        ecx = xi_ld32(self + (80));
E_1025f0f3:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        *out_eax = CRendererPosPassThru_RegisterMediaTime(0u, XI_CAST(unsigned char *, ecx), ebx, ebx, in_edi, in_esi, in_fs_base, ebx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t18 = (*out_edx);
        edx = t18;
    }
E_1025f0f9:
    if (xi_ld32(self + (100)) != 1u) goto L_1025f124;
E_1025f0ff:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t19 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t20 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (84))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(ebx)));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0u) goto L_1025f124;
    eax = t20;
    ecx = t21;
    edx = t22;
E_1025f10b:
    xi_st32(self + (180), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t23 = (XI_GLOBAL(uint32_t, 0x10329188u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t23), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u)));   /* kernel32.dll!LeaveCriticalSection */
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    *out_edx = t26;
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t23), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu))));
    t27 = (*out_edx);
    eax = 0x8004022bu;
    edx = t27;
    goto L_1025f18d;
L_1025f124: ;
E_1025f124:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (120))) + (192));
    t29 = xi_ld32(self + (120));
    xi_st32(self + (184), (uint32_t)(t28));
    t30 = xi_ld32(XI_PTR(unsigned char *, t29) + (196));
    xi_st32(self + (108), (uint32_t)(ebx));
    xi_st32(self + (188), (uint32_t)(t30));
    *out_edx = t28;
    t31 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(ebx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (xi_ld32(self + (100)) != 0u)
    {
        eax = xi_ld32(self + (100));
        ecx = t32;
        edx = t33;
    }
    else
    {
        eax = xi_ld32(self + (100));
        edx = t33;
E_1025f14f:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t34 = (uint32_t)(uintptr_t)(CBaseRenderer_SetRepaintStatus((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
    }
E_1025f158:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t37 = (XI_GLOBAL(uint32_t, 0x10329188u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t38 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t37), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u)));   /* kernel32.dll!LeaveCriticalSection */
    t39 = (*out_ecx);
    t40 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    *out_edx = t40;
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t37), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t39), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu))));
    t41 = (*out_edx);
    eax = 0u;
    edx = t41;
    goto L_1025f18d;
L_1025f168: ;
E_1025f168:
    t42 = xi_ld32(self + (92));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t42));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t42;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t43 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t42));   /* kernel32.dll!SetEvent */
    t44 = (*out_ecx);
    t45 = (*out_edx);
    xi_st32(self + (180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u));
    *out_ecx = t44;
    *out_edx = t45;
    t46 = (XI_GLOBAL(uint32_t, 0x10329188u));
    t47 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t46), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x94u)));   /* kernel32.dll!LeaveCriticalSection */
    t48 = (*out_ecx);
    t49 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    *out_edx = t49;
    *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t46), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu))));
    t50 = (*out_edx);
    eax = 0x8000ffffu;
    edx = t50;
    goto L_1025f18d;
    return eax;
}
