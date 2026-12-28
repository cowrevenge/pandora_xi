/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSocial_OpenConfirmYesno_alt_10160960.h"
#include "Acter_NoneOfIdsInTable_10096270.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void CTkSocial_OpenConfirmYesno_alt(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10160969u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10160969;
    case 0x10160972u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10160972;
    case 0x10160976u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10160976;
    case 0x10160987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10160987;
    case 0x1016098eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1016098e;
    case 0x10160993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10160993;
    case 0x101609b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101609b8;
    default: break;
    }
E_10160960:
    *out_edx = in_edx;
    t1 = (Acter_NoneOfIdsInTable((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_10160969:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = KmItem_fn_100fc160();
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((int8_t)(t4 >> 8u) >= 0)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
E_10160976:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t7 = KmItem_fn_100fc160();
            t8 = (*out_ecx);
            t9 = (*out_edx);
            *out_ecx = t8;
            *out_edx = t9;
            t10 = KmItem_fn_100fc160();
            t11 = (*out_ecx);
            t12 = (*out_edx);
            if ((t10 & 0x80000u) != 0u)
            {
                eax = t10;
                ecx = t11;
                edx = t12;
E_1016098e:
                loc_4 = 0x278u;
            }
            else
            {
                eax = t10;
                ecx = t11;
                edx = t12;
E_10160987:
                loc_4 = 0x277u;
            }
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
E_10160972:
            loc_4 = 0x49u;
        }
E_10160993:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t13 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xeu, (uint32_t)(uintptr_t)(loc_4));
        t14 = (*out_edx);
        menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x101608b0u, 0u, t13, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    }
E_101609b8:
    return;
}
