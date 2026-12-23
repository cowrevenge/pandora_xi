/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100728d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_bit_math_routine_100728d0.h"

void YmResourceFile_bit_math_routine(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x10072901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072901;
    case 0x10072909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072909;
    case 0x10072914u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072914;
    case 0x10072918u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072918;
    case 0x1007291cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007291c;
    case 0x10072927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072927;
    case 0x1007292fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007292f;
    case 0x10072938u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072938;
    case 0x1007293cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007293c;
    case 0x10072940u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072940;
    case 0x10072947u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072947;
    case 0x10072949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072949;
    case 0x10072950u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072950;
    case 0x10072957u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072957;
    case 0x1007295eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1007295e;
    case 0x10072962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072962;
    case 0x10072964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072964;
    case 0x10072968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10072968;
    default: break;
    }
E_100728d0:
    t1 = arg_0x8 & arg3;
    t2 = xi_ld8(self + (36));
    arg_0x8 = (uint32_t)(t1);
    t3 = ((uint8_t)((t2 & 0x7fu) - 1u) != 0u) - 1u;
    edx = t1;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_4 = t3;
L_10072909: ;
E_10072909:
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (36)) & 0x7fu) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (36)) & 0x7fu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (36)) & 0x7fu;
E_10072914:
        loc_4 = loc_4 + 1u;
    }
E_10072918:
    if (eax != 0u) goto L_10072927;
E_1007291c:
    if ((int32_t)(loc_4 - 1u) < 0)
    {
        loc_4 = loc_4 - 1u;
        goto L_10072968;
    }
    loc_4 = loc_4 - 1u;
L_10072927: ;
E_10072927:
    if (arg1 != 0u) goto L_10072938;
E_1007292f:
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (32)) & arg3;
    zf = (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) & arg3) == edx;
L_10072947: ;
E_10072947:
    if (!zf) goto L_10072957;
L_10072949: ;
E_10072949:
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    *out_eax = t4;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg4), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg5));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10072950:
    if ((uint8_t)eax != 0u) goto L_10072968;
L_10072957: ;
E_10072957:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
E_10072962:
        esi = 0u;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_1007295e:
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
E_10072964:
    if (esi != 0u) goto L_10072901;
L_10072968: ;
E_10072968:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_10072901: ;
E_10072901:
    edx = arg_0x8;
    goto L_10072909;
L_10072938: ;
E_10072938:
    if (eax != arg1) goto L_10072957;
E_1007293c:
    if (edx == 0u)
    {
        ecx = arg1;
        goto L_10072949;
    }
E_10072940:
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (32)) & arg3;
    ecx = arg1;
    zf = (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) & arg3) == edx;
    goto L_10072947;
}
