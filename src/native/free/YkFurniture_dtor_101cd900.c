/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cd900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_dtor_101cd900.h"
#include "XiDancerActor_fn_100ab320_100ab320.h"
#include "XiDancerActor_fn_100ab550_100ab550.h"
#include "XiModelActor_fn_100c3e70_100c3e70.h"
#include "YkFurniture_YkFurniture_get_first_actor_model_101cd9d0.h"
#include "YkFurniture_YkFurniture_get_fourth_actor_model_101cda30.h"
#include "YkFurniture_YkFurniture_get_second_actor_model_101cda00.h"

void YkFurniture_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x10337e08u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_fourth_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_fourth_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_edi = 0u;
        *out_edx = t5;
        t6 = (XiDancerActor_fn_100ab550(t3, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        xi_st16(self + (90), (uint16_t)(0u));
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_first_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
    }
    else
    {
        eax = t8;
        edx = t9;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
    t10 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_first_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        *out_edi = 0u;
        *out_edx = t12;
        t13 = (XiModelActor_fn_100c3e70(t10, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_edx);
        xi_st16(self + (84), (uint16_t)(0u));
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_second_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t16 = (*out_edx);
    if (t15 == 0u)
    {
        eax = t15;
        edx = t16;
    }
    else
    {
        eax = t15;
        edx = t16;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
    t17 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_second_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        *out_edi = 0u;
        *out_edx = t19;
        t20 = (XiDancerActor_fn_100ab320(t17, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t21 = (*out_edx);
        xi_st16(self + (86), (uint16_t)(0u));
        eax = t20;
        edx = t21;
    }
    t22 = xi_ld32(self + (100));
    xi_st16(self + (88), (uint16_t)(0u));
    if (t22 != 0u)
    {
        ecx = t22;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t23 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        xi_st32(self + (100), (uint32_t)(0u));
        eax = t24;
    }
    if (xi_ld32(self + (104)) != 0u)
    {
        ecx = xi_ld32(self + (104));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        xi_st32(self + (104), (uint32_t)(0u));
    }
    *out_edi = in_edi;
    return;
}
