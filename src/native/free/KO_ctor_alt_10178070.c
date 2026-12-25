/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_ctor_alt_10178070.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CYyObject_fn_1016fc80_1016fc80.h"
#include "DmsgTextSubA_deleting_dtor_reset_member_helper_101674b0.h"
#include "KO_do_dtor_10055000.h"
#include "KO_fn_10178b00_10178b00.h"
#include "MathVector_Nop_100279a0.h"
#include "ZoneMap_TeardownStep_1017b1e0.h"
#include "forward_to_ZoneMap_FreeDbgBoxList_stub_10171920.h"
#include "forward_to_ZoneMap_ReleaseBuffers_stub_101678d0.h"

void KO_ctor_alt(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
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
    xi_st32(self + (0), (uint32_t)(0x10336748u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((ZoneMap_TeardownStep((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    (KO_fn_10178b00((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (xi_ld32(self + (234580)) == 0u)
    {
        edx = t3;
    }
    else
    {
        eax = xi_ld32(self + (234580));
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (312))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(eax));
        t6 = (*out_edx);
        edx = t6;
    }
    if (xi_ld32(self + (234584)) != 0u)
    {
        eax = xi_ld32(self + (234584));
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (312))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(eax));
        t9 = (*out_edx);
        edx = t9;
    }
    if (xi_ld32(self + (234604)) != 0u)
    {
        eax = xi_ld32(self + (234604));
        t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
        t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (312))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(eax));
        t12 = (*out_edx);
        edx = t12;
    }
    if (xi_ld32(self + (234608)) != 0u)
    {
        eax = xi_ld32(self + (234608));
        t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
        t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (312))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(eax));
        t15 = (*out_edx);
        edx = t15;
    }
    if (xi_ld32(self + (234612)) != 0u)
    {
        eax = xi_ld32(self + (234612));
        t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
        t17 = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (312))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(eax));
        t18 = (*out_edx);
        edx = t18;
    }
    if (xi_ld32(self + (234616)) != 0u)
    {
        eax = xi_ld32(self + (234616));
        t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
        t20 = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (312))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(eax));
        t21 = (*out_edx);
        edx = t21;
    }
    if (xi_ld32(self + (234620)) != 0u)
    {
        eax = xi_ld32(self + (234620));
        t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
        t23 = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (312))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(eax));
        t24 = (*out_edx);
        edx = t24;
    }
    if (xi_ld32(self + (234644)) == 0u)
    {
        eax = xi_ld32(self + (234644));
    }
    else
    {
        eax = xi_ld32(self + (234644));
        t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
        t26 = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (360))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(eax));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t29 = (uint32_t)(uintptr_t)((KO_do_dtor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3959cu), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = (uint32_t)(uintptr_t)((DmsgTextSubA_deleting_dtor_reset_member_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34428u)), 0u));
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = (MathVector_Nop(), 0u);
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = (uint32_t)(uintptr_t)((forward_to_ZoneMap_FreeDbgBoxList_stub((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34330u), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = (uint32_t)(uintptr_t)((forward_to_ZoneMap_ReleaseBuffers_stub((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
    ebx = 2u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x194u);
L_101781b1: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t39 = (CYyObject_fn_1016fc80(edi - 0x78u, eax, 0u, ebx, edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t40 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t39;
        edx = t40;
        ebx = ebx - 1u;
        edi = edi - 0x78u;
        goto L_101781b1;
    }
    eax = t39;
    edx = t40;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = edx;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
