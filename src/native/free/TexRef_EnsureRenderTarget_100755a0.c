/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100755a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexRef_EnsureRenderTarget_100755a0.h"
#include "App_InitScene_shared_step_a_1000ad70.h"
#include "CAcc_ctor_1000cfb0.h"
#include "CMoDX_CreateTexture_1006a150.h"
#include "Mem_AllocDefault_1002c890.h"

void TexRef_EnsureRenderTarget(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100755aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100755ae;
    case 0x100755b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100755b4;
    case 0x100755c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100755c6;
    case 0x100755d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100755d9;
    case 0x100755ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100755dd;
    case 0x100755e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100755e4;
    case 0x100755eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100755ee;
    case 0x100755f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100755f7;
    case 0x10075605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10075605;
    case 0x10075613u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10075613;
    case 0x1007561du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1007561d;
    case 0x1007568cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1007568c;
    default: break;
    }
E_100755a0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x1047d158u)) == 0u)
    {
        eax = in_eax;
        ecx = (XI_GLOBAL(uint32_t, 0x1047d158u));
        edx = in_edx;
        goto L_100755ee;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1047d158u));
E_100755ae:
    if (xi_ld32(self + (0)) == 0u)
    {
        eax = xi_ld32(self + (0));
        goto L_100755c6;
    }
    eax = xi_ld32(self + (0));
E_100755b4:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    if ((XI_GLOBAL(uint32_t, 0x1047d200u)) != xi_ld16(XI_PTR(unsigned char *, eax) + (36)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, eax) + (36));
        goto L_100755d9;
    }
L_100755c6: ;
E_100755c6:
    if ((XI_GLOBAL(uint32_t, 0x1047d150u)) == xi_ld16(XI_PTR(unsigned char *, eax) + (38)))
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        goto L_1007568c;
    }
    edx = xi_ld16(XI_PTR(unsigned char *, eax) + (38));
    eax = (XI_GLOBAL(uint32_t, 0x1047d150u));
L_100755d9: ;
E_100755d9:
    if (ecx != 0u)
    {
E_100755dd:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
E_100755e4:
    XI_GLOBAL(uint32_t, 0x1047d158u) = (uint32_t)(0u);
;
L_100755ee: ;
E_100755ee:
    if (xi_ld32(self + (0)) == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
    }
    else
    {
E_100755f7:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10u));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t5 = Mem_AllocDefault(0x10u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        if (t5 == 0u)
        {
E_10075613:
            XI_GLOBAL(uint32_t, 0x1047d158u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t5;
            edx = t6;
E_10075605:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t7 = (CAcc_ctor(XI_CAST(uint32_t *, eax)), 0u);
            XI_GLOBAL(uint32_t, 0x1047d158u) = (uint32_t)(t7);
;
        }
E_1007561d:
        t8 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (36));
        XI_GLOBAL(uint32_t, 0x1047d200u) = (uint32_t)(t8);
;
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        t9 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (38));
        XI_GLOBAL(uint32_t, 0x1047d150u) = (uint32_t)(t9);
;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        *out_eax = t8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t10 = (CMoDX_CreateTexture(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))), t8, t9, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t11 = (XI_GLOBAL(uint32_t, 0x1047d158u));
        xi_st32(XI_PTR(unsigned char *, t11) + (4), (uint32_t)(t10));
        t12 = (XI_GLOBAL(uint32_t, 0x1047d158u));
        xi_st32(XI_PTR(unsigned char *, t12) + (8), (uint32_t)(0u));
        t13 = (t11 & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x1047d150u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t13));
        t14 = (t12 & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x1047d200u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t14));
        *out_eax = 0u;
        t15 = App_InitScene_shared_step_a(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t14, t13, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d158u))) + (12), (uint32_t)(t15));
        loc_4 = 0u;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
L_1007568c: ;
E_1007568c:
    *out_ebx = in_ebx;
    *out_esi = loc_8;
    return;
}
