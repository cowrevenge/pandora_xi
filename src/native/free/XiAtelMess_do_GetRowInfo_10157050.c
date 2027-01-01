/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_do_GetRowInfo_10157050.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "DmsgText_do_GetRowInfo_shared_step_101c5b90.h"
#include "TargetMenu_do_GetEntryPtr_method_10156e80.h"
#include "XiAtelMess_do_FileMngFindFileNumKind1_101c5b30.h"
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "XiAtelMess_do_readFile_101c5a70.h"

uint32_t XiAtelMess_do_GetRowInfo(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    case 0x1015706cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015706c;
    case 0x10157074u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10157074;
    case 0x101570b1u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101570b1;
    case 0x101570beu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101570be;
    case 0x101570e3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101570e3;
    case 0x101570ebu: eax = (*out_eax); edx = (*out_edx); goto E_101570eb;
    case 0x101570f3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101570f3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_edx = in_edx;
    t1 = DmsgText_do_GetRowInfo_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x860u), 0u, (uint32_t)(uintptr_t)(self) + 0x860u, (*out_edx), &reg_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101570b1;
    }
    edx = t2;
    E_1015706c: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x874u)) == arg2)
    {
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_101570f3;
    }
    E_10157074: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x874u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u), (uint32_t)(arg2));
    DmsgText_GetRowInfo(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x810u), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), arg2, out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x870u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    *out_edx = arg2;
    { pnx_callee_eax = (*out_eax); XiAtelMess_do_readFile(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x860u), t4, arg2, t3, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    edx = t5;
L_101570e3: ;
    E_101570e3: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x874u)) == arg2)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_101570f3;
    }
    E_101570eb: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return 0u;
L_101570b1: ;
    E_101570b1: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t6 = XiAtelMess_do_FileMngFindFileNumKind1(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x860u), 0u, (*out_edi), (*out_esi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        edx = t7;
    }
    else
    {
    E_101570be: ;
        t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u));
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x870u));
        t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x86cu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x874u), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t9));
        *out_edx = t10;
        XiAtelMess_do_InvertBytes(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x810u), t9, t10, (*out_eax), (pnx_sp0_src - 0x18u), &reg_ecx, out_edx);
        t11 = (*out_edx);
        edx = t11;
    }
    goto L_101570e3;
L_101570f3: ;
    E_101570f3: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x870u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_ebx = arg2;
    *out_edx = t12;
    (TargetMenu_do_GetEntryPtr_method(arg1, t12, arg3, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t13 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t13;
    return 1u;
}
