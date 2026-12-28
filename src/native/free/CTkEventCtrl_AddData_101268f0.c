/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101268f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventCtrl_AddData_101268f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkEventMenber_StoreEventData_10126bc0.h"
#include "CTkEventMenber_ctor_10126b60.h"
#include "CTkMenuMng_fn_10126480_10126480.h"

void CTkEventCtrl_AddData(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x1012690du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012690d;
    case 0x1012691fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012691f;
    case 0x1012692du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012692d;
    case 0x10126931u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10126931;
    case 0x1012695fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012695f;
    case 0x1012696au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012696a;
    default: break;
    }
E_101268f0:
    xi_st32(self + (32), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = Allocator_Generic(0x844u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = t1;
        edx = t2;
E_1012690d:
        t3 = xi_ld32(self + (48));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t4 = (uint32_t)(uintptr_t)((CTkEventMenber_ctor(eax, (uint32_t)(uintptr_t)(self), t3, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0u)
        {
            eax = t4;
            edx = t6;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            eax = t4;
            ecx = t5;
            edi = t4;
E_1012691f:
            if (!(xi_ld8(self + (32)) & 1u))
            {
                pf = PARITY(xi_ld8(self + (32)) & 1u);
                zf = !(xi_ld8(self + (32)) & 1u);
                sf = (int8_t)(xi_ld8(self + (32)) & 1u) < 0;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
            }
            else
            {
                eax = (eax & 0xffffff00u) | 1u;
                pf = PARITY(xi_ld8(self + (32)) & 1u);
                zf = !(xi_ld8(self + (32)) & 1u);
                sf = (int8_t)(xi_ld8(self + (32)) & 1u) < 0;
E_1012692d:
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)eax);
            }
E_10126931:
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_eax = arg3;
            *out_edx = arg1;
            pnx_esp = pnx_sp0_src - 0xcu;
            t7 = (CTkEventMenber_StoreEventData(XI_CAST(unsigned char *, edi), arg1, arg2, arg3, 0u, 0u, 0u, 0u, pf, sf, zf, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t8 = (*out_edx);
            xi_st8(self + (52), (uint8_t)(0u));
            *out_edx = t8;
            (CTkMenuMng_fn_10126480((struct CTkMenuMng *)(uintptr_t)(uintptr_t)(self), edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t9 = (*out_edx);
            if (xi_ld32(self + (28)) != 0u)
            {
                eax = xi_ld32(self + (28));
                edx = t9;
            }
            else
            {
                edx = t9;
E_1012695f:
                t10 = xi_ld32(self + (48));
                xi_st32(self + (28), (uint32_t)(edi));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
                *out_edx = edx;
                t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
                pnx_esp = pnx_sp0_src - 0xcu;
                t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (72))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t10));
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        }
    }
E_1012696a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
