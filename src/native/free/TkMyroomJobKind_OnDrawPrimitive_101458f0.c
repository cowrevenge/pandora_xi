/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101458f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkMyroomJobKind_OnDrawPrimitive_101458f0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t TkMyroomJobKind_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x10145923u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10145923;
    case 0x10145933u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10145933;
    case 0x10145973u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10145973;
    case 0x1014597au: edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1014597a;
    case 0x10145983u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10145983;
    case 0x10145988u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10145988;
    case 0x101459b2u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101459b2;
    case 0x101459bcu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101459bc;
    default: break;
    }

    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-40), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-38), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-36), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-34), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint8_t)((XI_GLOBAL(uint8_t, 0x10485640u))));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x35u), (uint8_t)((XI_GLOBAL(uint8_t, 0x10485642u))));
    esi = 1u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
    loc_2c = in_esi;
    loc_30 = in_edi;
L_10145923: ;
    E_10145923: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) & 1u << (esi & 0x1fu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = 1u << (esi & 0x1fu);
    }
    else
    {
        edx = 1u << (esi & 0x1fu);
    E_10145933: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
        *out_edi = (uint32_t)(uintptr_t)(self);
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
        *out_edx = edx;
        t1 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), esi, 1u, reg_ebx, (*out_edi), (*out_edx), (pnx_sp0_src - 0x44u), out_edx);
        t2 = (*out_edx);
        t3 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x1cu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x5au));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0xau));
        *out_ecx = t3;
        t4 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x5au, (*out_edx), (pnx_sp0_src - 0x40u), 0xau, 0x5au, &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_ecx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t4, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        if (esi != xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)))
        {
    E_1014597a: ;
            if (esi != xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x35u)))
            {
                eax = 0x80808080u;
            }
            else
            {
    E_10145983: ;
                eax = 0x804070a0u;
            }
        }
        else
        {
    E_10145973: ;
            eax = 0x80e09620u;
        }
    E_10145988: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        t6 = xi_ld32(pnx_sp0 + (-38)) + 2u;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t6));
        t7 = xi_ld32(pnx_sp0 + (-36)) + 0x1eu;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t7));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        *out_edx = t7;
        { xi_st32(pnx_sp0 + (-60), (uint32_t)(1u)); t8 = draw_string_right(0u, XI_CAST(unsigned char *, t6), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, in_cf, 0u, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), t7, t6, eax, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
    E_101459b2: ;
    if ((int32_t)(esi + 1u) < 24)
    {
        cf = esi + 1u < 0x18u;
        pf = PARITY((uint8_t)(esi - 0x17u));
        zf = esi == 0x17u;
        sf = (int32_t)(esi - 0x17u) < 0;
        of = ((esi + 1u ^ 0x18u) & (esi + 1u ^ esi - 0x17u)) >> 0x1fu;
        esi = esi + 1u;
        goto L_10145923;
    }
    E_101459bc: ;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_edx = edx;
    return eax;
}
