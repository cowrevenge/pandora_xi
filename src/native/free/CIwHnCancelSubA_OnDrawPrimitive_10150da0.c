/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnCancelSubA_OnDrawPrimitive_10150da0.h"
#include "POL_ActiveHandleNameIdStrGet_100f1ac0.h"
#include "POL_ActiveHandleNameStrGet_100f1a60.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

uint32_t CIwHnCancelSubA_OnDrawPrimitive(unsigned char *self, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = in_edx;
        esi = in_esi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
        t1 = xi_ld16(self + (20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4cu);
        t2 = POL_ActiveHandleNameStrGet(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), in_edi, edx, esi, in_edi, esi, (pnx_sp0_src - 0x3cu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t3 = (*out_ecx);
        if ((int32_t)t2 < 0)
        {
            ecx = t3;
        }
        else
        {
            eax = t2;
            ecx = t3;
            esi = (uint32_t)(int16_t)t1 + 4u;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
            t4 = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 5u);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
            t5 = ((ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (24)) - (uint16_t)esi)) - 2u;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t5));
            *out_ecx = t5;
            pnx_esp = pnx_sp0_src - 0x34u;
            YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), esi, t4, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), 0x80808080u, eax, in_ebp, in_ebx, in_edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, (pnx_esp - 0x18u), t5, esi, t4, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), 0x80808080u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t6 = (*out_ecx);
            ecx = t6;
        }
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
        pnx_esp = pnx_sp0_src - 0x34u;
        t7 = POL_ActiveHandleNameIdStrGet(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), in_cf, edx, esi, in_of, in_pf, in_sf, in_zf, esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if ((int32_t)t7 < 0)
        {
            eax = t7;
            edx = t9;
            esi = xi_ld32(pnx_sp0 + (-52));
        }
        else
        {
            ecx = t8;
            edx = t9;
            esi = xi_ld32(pnx_sp0 + (-52));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
            t10 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 0x11u);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t10));
            t11 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 0x14u);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t11));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
            *out_edx = t11;
            pnx_esp = pnx_sp0_src - 0x34u;
            t12 = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))));
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
    }
    *out_esi = esi;
    *out_edx = edx;
    return eax;
}
