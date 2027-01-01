/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitem_do_GetInstance_1022a2d0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_wrapper_a_10229740.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "TargetMenu_GetCount_101549e0.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"

void KaMenuEvitem_do_GetInstance(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1022a30fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022a30f;
    case 0x1022a321u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022a321;
    case 0x1022a325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022a325;
    case 0x1022a32au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022a32a;
    case 0x1022a334u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022a334;
    case 0x1022a337u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022a337;
    case 0x1022a33cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022a33c;
    case 0x1022a346u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022a346;
    case 0x1022a34fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022a34f;
    default: break;
    }

    { pnx_callee_eax = in_eax; *out_ecx = (uint32_t)(uintptr_t)(self); *out_edx = in_edx; t1 = (CTkSocial_fn_10153ff0((pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    *out_edx = t2;
    { pnx_callee_eax = (*out_eax); t3 = (TargetMenu_GetCount(XI_CAST(uint32_t *, t1), &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_edx);
    t5 = (KaListBox_free_buffers_wrapper_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t4, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t7 = (KaMenuMagicSel_fn_10221900(0u, t3, 0u, 8u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0x1022af60u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(1u));
    if ((int32_t)t3 <= 0)
    {
        eax = t7;
        edx = t9;
        edi = 0u;
        goto L_1022a33c;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    ebx = 0u;
    ebp = t3;
    edi = 0u;
L_1022a30f: ;
    E_1022a30f: ;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx)); pnx_callee_eax = eax; *out_ecx = ecx; *out_edx = edx; t10 = (CTkSocial_fn_10153ff0((pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = TargetMenu_GetEntryOrEmpty(XI_CAST(unsigned char *, t10), ebx, (*out_eax), t10, (*out_edx), (pnx_sp0_src - 0x18u), ebx, out_edx);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t12)) != 0x2du)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
    E_1022a321: ;
        if ((int32_t)edi >= 0)
        {
    E_1022a325: ;
            if ((int32_t)edi < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)))
            {
    E_1022a32a: ;
                if (edi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
                {
                    eax = edi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                }
                else
                {
                    eax = edi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    E_1022a334: ;
                    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(ebx));
                    edi = edi + 1u;
                }
            }
        }
    }
    E_1022a337: ;
    if ((int32_t)(ebx + 1u) < (int32_t)ebp)
    {
        ebx = ebx + 1u;
        goto L_1022a30f;
    }
L_1022a33c: ;
    E_1022a33c: ;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
    E_1022a346: ;
        *out_eax = eax;
        *out_edx = edx;
        { *out_ecx = ecx; t15 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x1cu), 0u, 2u, out_ecx, out_edx); }
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    E_1022a34f: ;
    KaListBox_SetListCnt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edi, 0u, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
