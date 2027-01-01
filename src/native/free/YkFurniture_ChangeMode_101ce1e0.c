/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ce1e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_ChangeMode_101ce1e0.h"
#include "XiDancerActor_CXiDancerActor_SetPosition_100ab830.h"
#include "YkFurniture_CanBePut_101cebf0.h"
#include "YkFurniture_SetDirInt_101cdf50.h"
#include "YkFurniture_YkFurniture_get_fourth_actor_model_101cda30.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkMyroom_Dislocate_101d5ea0.h"

uint32_t YkFurniture_ChangeMode(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    if ((int32_t)arg1 < 0) goto L_101ce346;
    if ((int32_t)arg1 >= 5) goto L_101ce346;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != 4u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xau)) != 0xeu)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            { pnx_callee_eax = in_eax; t1 = (YkFurniture_YkFurniture_get_fourth_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
            t2 = (*out_ecx);
            t3 = (*out_edx);
            if (t1 == 0u)
            {
                eax = t1;
                edx = t3;
            }
            else
            {
                eax = t1;
                ecx = t2;
                edx = t3;
                *out_edx = edx;
                { pnx_callee_eax = eax; t4 = (YkFurniture_YkFurniture_get_third_actor_model(ecx, &pnx_callee_eax), pnx_callee_eax); }
                t5 = (*out_ecx);
                t6 = (*out_edx);
                if (t4 == 0u)
                {
                    eax = t4;
                    edx = t6;
                }
                else
                {
                    eax = t4;
                    ecx = t5;
                    edx = t6;
                    *out_edx = edx;
                    { pnx_callee_eax = eax; t7 = (YkFurniture_YkFurniture_get_third_actor_model(ecx, &pnx_callee_eax), pnx_callee_eax); }
                    t8 = (*out_ecx);
                    t9 = (*out_edx);
                    t10 = xi_ld32(XI_PTR(unsigned char *, t7 + 0x34u));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
                    *out_edx = t9;
                    { pnx_callee_eax = t10; t11 = (YkFurniture_YkFurniture_get_third_actor_model(t8, &pnx_callee_eax), pnx_callee_eax); }
                    t12 = (*out_edx);
                    t13 = xi_ld32(XI_PTR(unsigned char *, t11 + 0x38u));
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(t13));
                    { pnx_callee_eax = t11; t14 = (YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
                    t15 = (*out_ecx);
                    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                    t16 = xi_ld32(XI_PTR(unsigned char *, t14 + 0x3cu));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xba83126fu));
                    *out_edx = t16;
                    { pnx_callee_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); t17 = (YkFurniture_YkFurniture_get_fourth_actor_model(t15, &pnx_callee_eax), pnx_callee_eax); }
                    t18 = (*out_edx);
                    *out_edx = t18;
                    { pnx_callee_eax = reg_eax; pnx_callee_esi = (*out_esi); t19 = (XiDancerActor_CXiDancerActor_SetPosition(t17, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                    t20 = (*out_edx);
                    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(t21));
                    *out_edx = t20;
                    t22 = (YkFurniture_SetDirInt(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t21, reg_eax, (*out_ebp), (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0x20u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                    t23 = (*out_edx);
                    eax = t22;
                    edx = t23;
                }
            }
        }
    }
    if (arg1 > 3u) goto L_101ce343;
    switch (arg1)
    {
    case 1: goto L_101ce275;
    case 0: goto L_101ce295;
    case 2: goto L_101ce2c3;
    case 3: goto L_101ce31f;
    default: XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_101ce275: ;
    *out_edx = edx;
    { pnx_callee_eax = eax; t37 = (YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if (t37 != 0u)
    {
        eax = t37;
        ecx = t38;
        edx = t39;
        { pnx_callee_eax = eax; t40 = (YkFurniture_YkFurniture_get_third_actor_model(ecx, &pnx_callee_eax), pnx_callee_eax); }
        xi_st8(XI_PTR(unsigned char *, t40 + 0xc0u), (uint8_t)(1u));
    }
L_101ce336: ;
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u)) + 0x7e4u), (uint8_t)(0u));
L_101ce343: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)((uint8_t)arg1));
L_101ce346: ;
    *out_ebx = in_ebx;
    return reg_eax;
L_101ce295: ;
    *out_edx = edx;
    { pnx_callee_eax = eax; t33 = (YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (t33 != 0u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        { pnx_callee_eax = eax; t36 = (YkFurniture_YkFurniture_get_third_actor_model(ecx, &pnx_callee_eax), pnx_callee_eax); }
        xi_st8(XI_PTR(unsigned char *, t36 + 0xc0u), (uint8_t)(2u));
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u)) + 0x7e4u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)((uint8_t)arg1));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    return reg_eax;
L_101ce2c3: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    *out_edx = edx;
    t29 = YkFurniture_CanBePut(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t30 = (*out_edx);
    if ((uint8_t)t29 == 0u)
    {
        eax = t29;
        edx = t30;
    }
    else
    {
        edx = t30;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
        }
        else
        {
            xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
            ebp = 0u;
            edi = (uint32_t)(uintptr_t)(self) + 0x70u;
L_101ce2dc: ;
            if (xi_ld32(XI_PTR(unsigned char *, edi)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
                *out_ebx = arg1;
                *out_edx = edx;
                { pnx_callee_eax = reg_eax; (YkMyroom_Dislocate((XI_GLOBAL(uint32_t, 0x106631d4u)), eax, (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                t31 = (*out_edx);
                edx = t31;
            }
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)))
            {
                ebp = ebp + 1u;
                edi = edi + 4u;
                goto L_101ce2dc;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
        }
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_ebx = arg1;
    { pnx_callee_eax = reg_eax; (YkMyroom_Dislocate((XI_GLOBAL(uint32_t, 0x106631d4u)), (uint32_t)(uintptr_t)(self), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t32 = xi_ld32(pnx_sp0 + (-28));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u)) + 0x7e4u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)((uint8_t)arg1));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = t32;
    return reg_eax;
L_101ce31f: ;
    *out_edx = edx;
    { pnx_callee_eax = eax; t25 = (YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (t25 != 0u)
    {
        eax = t25;
        ecx = t26;
        edx = t27;
        { pnx_callee_eax = eax; t28 = (YkFurniture_YkFurniture_get_third_actor_model(ecx, &pnx_callee_eax), pnx_callee_eax); }
        xi_st8(XI_PTR(unsigned char *, t28 + 0xc0u), (uint8_t)(2u));
    }
    goto L_101ce336;
    return 0u;
}
