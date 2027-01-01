/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10321201.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FindHandlerForForeignException_10321201.h"
#include "CatchIt_103213bc.h"
#include "free_CallSETranslator_10316400_10316400.h"
#include "free_GetRangeOfTrysToCheck_1031652b_1031652b.h"
#include "free_getptd_1031a04d_1031a04d.h"

void FindHandlerForForeignException(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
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
    case 0x1032120du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1032120d;
    case 0x10321213u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10321213;
    case 0x1032122du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1032122d;
    case 0x10321234u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10321234;
    case 0x1032124bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1032124b;
    case 0x10321250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10321250;
    case 0x10321258u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10321258;
    case 0x1032125cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1032125c;
    case 0x10321261u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10321261;
    case 0x10321273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10321273;
    case 0x10321279u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10321279;
    case 0x1032129cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1032129c;
    case 0x1032129fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1032129f;
    case 0x103212a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103212a7;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = free_getptd_1031a04d(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebp), reg_ebx, (*out_edi), in_edx, (*out_esi), in_fs_base, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    E_1032120d: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x68u)) == 0u)
    {
        loc_4 = in_ebp;
        loc_8 = (uint32_t)(uintptr_t)(self);
        loc_c = (uint32_t)(uintptr_t)(self);
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_10321234;
    }
    E_10321213: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); t4 = free_CallSETranslator_10316400(0u, XI_CAST(unsigned char *, ecx), arg5, arg7, arg8, arg1, arg2, arg3, (*out_ebp), reg_ebx, (*out_edi), edx, (*out_esi), in_fs_base, (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    E_1032122d: ;
    if (eax != 0u) goto L_103212a7;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_10321234: ;
    E_10321234: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg5));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg6)); xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8)))); xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12)))); t7 = free_GetRangeOfTrysToCheck_1031652b(0u, XI_CAST(unsigned char *, ecx), (*out_eax), (*out_ebp), reg_ebx, (*out_edi), edx, (*out_esi), in_fs_base, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), arg5, arg7, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    E_1032124b: ;
    esi = eax;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10321250: ;
    E_10321250: ;
    if (loc_8 >= xi_ld32(pnx_sp0 + (-12))) goto L_103212a7;
    E_10321258: ;
    if ((int32_t)arg6 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, esi)))
    {
    E_1032125c: ;
        if ((int32_t)arg6 <= (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 4u)))
        {
    E_10321261: ;
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) * 0x10u + xi_ld32(XI_PTR(unsigned char *, esi + 0x10u)) - 0xcu)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) * 0x10u + xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) * 0x10u + xi_ld32(XI_PTR(unsigned char *, esi + 0x10u)) - 0xcu));
                goto L_10321279;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) * 0x10u + xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) * 0x10u + xi_ld32(XI_PTR(unsigned char *, esi + 0x10u)) - 0xcu));
    E_10321273: ;
            if (xi_ld8(XI_PTR(unsigned char *, ecx + 8u)) != 0u) goto L_1032129f;
L_10321279: ;
    E_10321279: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg8));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg7));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(eax - 0x10u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg5));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3)); xi_st32(pnx_sp0 + (-32), (uint32_t)(arg7)); (CatchIt(0u, XI_CAST(unsigned char *, ecx), (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fs_base, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x44u), arg1, arg2, arg4, arg5, eax - 0x10u, 0u, esi, arg8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t9 = (*out_edx);
            edx = t9;
    E_1032129c: ;
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
L_1032129f: ;
    E_1032129f: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    esi = esi + 0x14u;
    loc_8 = loc_8 + 1u;
    goto L_10321250;
L_103212a7: ;
    E_103212a7: ;
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
