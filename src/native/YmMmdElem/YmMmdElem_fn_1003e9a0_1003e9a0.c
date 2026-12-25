/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMmdElem_fn_1003e9a0_1003e9a0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "fn_103134c6_103134c6.h"

uint32_t YmMmdElem_fn_1003e9a0(struct YmMmdElem *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (!((self->field_0x10c) >> 0x1cu & 1u))
    {
        eax = (XI_GLOBAL(uint8_t, 0x1047b9c4u));
        if ((eax & 2u) != 0u)
        {
            edx = in_edx;
        }
        else
        {
            t6 = (XI_GLOBAL(uint8_t, 0x1047b9c4u));
            XI_GLOBAL(uint8_t, 0x1047b9c4u) = (uint8_t)((uint8_t)(t6 | 2u));
;
            *out_eax = eax;
            *out_edx = (in_edx & 0xffffff00u) | t6 | 2u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t7 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047b9c8u)), 0u);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            *out_edx = t9;
            t10 = fn_103134c6(0x1003eb10u, eax, edx, eax, ecx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
        pnx_esp = pnx_sp0_src - 0x8u;
        (StateBlock_ApplyTSS(0u, XI_CAST(unsigned char *, 0x1047b9c8u), 0x10351fa0u, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        edi = 1u;
    }
    else
    {
        eax = (XI_GLOBAL(uint8_t, 0x1047b9c4u));
        if (eax & 1u)
        {
            edx = in_edx;
        }
        else
        {
            XI_GLOBAL(uint8_t, 0x1047b9c4u) = (uint8_t)((uint8_t)(eax | 1u));
;
            *out_eax = eax;
            *out_edx = (in_edx & 0xffffff00u) | (uint8_t)(eax | 1u);
            pnx_esp = pnx_sp0_src - 0x8u;
            t1 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047b9b8u)), 0u);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            *out_edx = t3;
            t4 = fn_103134c6(0x1003eb20u, eax, edx, eax, ecx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        pnx_esp = pnx_sp0_src - 0x8u;
        (StateBlock_ApplyTSS(0u, XI_CAST(unsigned char *, 0x1047b9b8u), 0x10351ec8u, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        edi = 0u;
    }
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1047bc0cu));
    t13 = (XI_GLOBAL(uint32_t, 0x1047bc0cu));
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), 0x3cu, (uint32_t)(uintptr_t)(t13));
    t14 = (*out_edx);
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    t16 = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15), 0x89u, 0u);
    t17 = (*out_ecx);
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
    t19 = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t18), 0x1cu, 0u);
    t20 = (*out_edx);
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    t22 = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(t21), 0x30u, 0u);
    t23 = (*out_ecx);
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_eax = t24;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
    t25 = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
    t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(t24), 0xeu, 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((self->field_0x16c) == 0x40u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        if (((XI_GLOBAL(uint8_t, 0x1047b9c4u)) & 4u) != 0u)
        {
            eax = (eax & 0xffffff00u) | 4u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | 4u;
            ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047b9c4u));
            XI_GLOBAL(uint8_t, 0x1047b9c4u) = (uint8_t)((uint8_t)(ecx | eax));
;
            *out_eax = eax;
            *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
            pnx_esp = pnx_sp0_src - 0x8u;
            t29 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047b9d8u)), 0u);
            t30 = (*out_ecx);
            t31 = (*out_edx);
            *out_edx = t31;
            t32 = fn_103134c6(0x1003eb00u, eax, edx, eax, ecx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t33 = (*out_edx);
            eax = t32;
            edx = t33;
        }
        pnx_esp = pnx_sp0_src - 0x8u;
        (StateBlock_ApplyTSS(0u, XI_CAST(unsigned char *, 0x1047b9d8u), 0x10352084u, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        edi = edi + 2u;
    }
    return edi;
    return eax;
}
