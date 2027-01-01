/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_KaListBox_do_GetItemDataMenber_10234540.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_fn_10233f70_10233f70.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"

void KaListBox_KaListBox_do_GetItemDataMenber(uint32_t pnx_entry, struct KaListBox *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    switch (pnx_entry)
    {
    case 0x10234553u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct KaListBox *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10234553;
    case 0x10234565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KaListBox *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10234565;
    case 0x10234577u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KaListBox *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10234577;
    case 0x10234581u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KaListBox *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10234581;
    case 0x10234587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KaListBox *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10234587;
    case 0x102345cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102345cb;
    case 0x102345e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102345e5;
    default: break;
    }

    if ((XI_GLOBAL(uint32_t, 0x10668ed4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ed4u));
    E_10234553: ;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = KaListBox_fn_10233f70(XI_CAST(struct KaListBox *, ecx), arg1);
        t2 = (*out_edx);
        if (t1 != 0u)
        {
            eax = t1;
            edx = t2;
    E_10234565: ;
            *out_eax = eax;
            *out_edx = edx;
            t3 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t4 = (*out_edx);
            if (t3 != 0u)
            {
                edx = t4;
                ebx = t3;
    E_10234577: ;
                if (xi_ld32(XI_PTR(unsigned char *, ebx + 0x1594u)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1594u));
    E_10234581: ;
                    if (xi_ld16(XI_PTR(unsigned char *, eax)) != 0u)
                    {
    E_10234587: ;
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)((uint8_t)arg1));
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1594u));
                        t5 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1594u));
                        t6 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x1594u))));
                        t7 = (KaListBox_free_buffers(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                        t8 = (*out_edx);
                        *out_edx = t8;
                        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t9 = (KaMenuMagicSel_fn_10221900(0u, 0u, (uint16_t)t6, 8u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                        t10 = (*out_edx);
                        t11 = KaListBox_SetListCnt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint16_t)t6, 0u, (*out_edi), t10, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0x102345f0u));
                        if ((int32_t)(uint16_t)t6 <= 0) goto L_102345e5;
                        eax = t11;
                        esi = (uint16_t)t6;
                        edi = 0u;
L_102345cb: ;
    E_102345cb: ;
                        t12 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 0x1598u))));
                        *out_eax = eax;
                        t13 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t12, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                        if ((int32_t)(edi + 1u) < (int32_t)esi)
                        {
                            eax = t13;
                            edi = edi + 1u;
                            goto L_102345cb;
                        }
                    }
                }
            }
        }
    }
L_102345e5: ;
    E_102345e5: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
