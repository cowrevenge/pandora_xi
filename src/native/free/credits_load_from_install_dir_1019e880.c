/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019e880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "credits_load_from_install_dir_1019e880.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#include "XiFileManager_getSysFileSize_101c4b40.h"
#include "credits_do_isShortcutAssined_1019ea00.h"
#include "credits_find_menu_shape_file_1019dff0.h"
#include "operator_delete_10311bf0.h"

uint32_t credits_load_from_install_dir(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    case 0x1019e891u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019e891;
    case 0x1019e89au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019e89a;
    case 0x1019e8b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019e8b0;
    case 0x1019e8b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019e8b9;
    case 0x1019e90cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019e90c;
    case 0x1019e92du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1019e92d;
    default: break;
    }

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t1 = (credits_find_menu_shape_file(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 4u), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        edx = t2;
        goto L_1019e89a;
    }
    eax = t1;
    edx = t2;
    E_1019e891: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
L_1019e89a: ;
    E_1019e89a: ;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1037a878u)); *out_ecx = (XI_GLOBAL(uint32_t, 0x10662dccu)); XiFileManager_getSysFileSize((*out_eax), (pnx_sp0_src - 0x14u), out_ecx, out_edx); t3 = 0u; }
    t4 = (*out_edx);
    if ((int32_t)t3 >= 0)
    {
        edi = t3;
        goto L_1019e8b9;
    }
    eax = t3;
    edx = t4;
    E_1019e8b0: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
L_1019e8b9: ;
    E_1019e8b9: ;
    t5 = edi + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x55u)) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u)) + 1u;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1037a868u)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x2cu, t5, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x1cu), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = edi + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x55u)) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u)) + 1u;
    t7 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x55u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(t6));
    *out_eax = t7;
    *out_edx = t6;
    t9 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(0u)); *out_ecx = t9; TextInputFiles_FileMngSubmitPath3F4Kind1((*out_eax), (pnx_sp0_src - 0x20u), 0x1037a878u, t8 + t7, out_ecx, out_edx); t10 = 0u; }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((int32_t)t10 >= (int32_t)edi)
    {
        eax = t10;
        edx = t12;
        goto L_1019e92d;
    }
    eax = t10;
    ecx = t11;
    E_1019e90c: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    *out_eax = eax;
    t14 = operator_delete(t13, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx);
    t15 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t15;
    return 0xffffffffu;
L_1019e92d: ;
    E_1019e92d: ;
    *out_edx = edx;
    credits_do_isShortcutAssined(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t16;
    return 1u;
}
