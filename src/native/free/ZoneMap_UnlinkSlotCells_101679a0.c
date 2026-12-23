/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101679a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_UnlinkSlotCells_101679a0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void ZoneMap_UnlinkSlotCells(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
double d16;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x101679bbu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101679bb;
    case 0x101679dau: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101679da;
    case 0x101679ddu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101679dd;
    case 0x101679e1u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101679e1;
    case 0x10167a61u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10167a61;
    case 0x10167a68u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10167a68;
    case 0x10167a70u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10167a70;
    case 0x10167a72u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10167a72;
    case 0x10167a86u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10167a86;
    case 0x10167a8cu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10167a8c;
    case 0x10167a93u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10167a93;
    case 0x10167a97u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10167a97;
    case 0x10167a9du: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10167a9d;
    case 0x10167ac5u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10167ac5;
    case 0x10167ac6u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10167ac6;
    default: break;
    }
E_101679a0:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = t1;
        ebx = arg_0x4;
        loc_4 = t1;
E_101679bb:
        t2 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) + xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        arg_0x4 = (uint32_t)(t2);
        if ((int32_t)t3 <= 0)
        {
            eax = t2;
        }
        else
        {
            eax = t2;
E_101679da:
            loc_c = 0u;
L_101679e1: ;
E_101679e1:
            t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu;
            t5 = ((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0x17u) & 0x1ffu) << 2u;
            *out_ecx = t5;
            t6 = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
            t7 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
            t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            d9 = (double)xi_ldf32(self + (68));
            xi_fpush(pnx_st, pnx_top, d9);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t11 = (*out_ecx);
            t12 = t10 + t5 + ((uint32_t)((int32_t)(t10 + t5 - (uint32_t)((int32_t)(t6 * t7 - (uint32_t)((int32_t)(t6 * t7) >> 0x1fu)) >> 1u)) >> 0x1fu) & 3u) - (uint32_t)((int32_t)(t6 * t7 - (uint32_t)((int32_t)(t6 * t7) >> 0x1fu)) >> 1u);
            t13 = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
            t14 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
            t15 = xi_ld32(self + (72));
            d16 = (double)xi_ldf32(self + (64));
            xi_fpush(pnx_st, pnx_top, d16);
            t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t18 = (uint32_t)((int32_t)(t17 + ((uint32_t)((int32_t)t8 >> 0xeu) & 0x1ffu) * 4u + ((uint32_t)((int32_t)(t17 + ((uint32_t)((int32_t)t8 >> 0xeu) & 0x1ffu) * 4u - (uint32_t)((int32_t)(t13 * t14 - (uint32_t)((int32_t)(t13 * t14) >> 0x1fu)) >> 1u)) >> 0x1fu) & 3u) - (uint32_t)((int32_t)(t13 * t14 - (uint32_t)((int32_t)(t13 * t14) >> 0x1fu)) >> 1u)) >> 2u);
            if (xi_ld32(XI_PTR(unsigned char *, t18 * 4u + xi_ld32(self + (96)) + (uint32_t)((int32_t)t12 >> 2u) * t15 * 4u)) == 0u)
            {
                loc_8 = t4;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t18 * 4u + xi_ld32(self + (96)) + (uint32_t)((int32_t)t12 >> 2u) * t15 * 4u));
                edi = t18 * 4u + xi_ld32(self + (96)) + (uint32_t)((int32_t)t12 >> 2u) * t15 * 4u;
                loc_8 = t4;
E_10167a61:
                if ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 8u & 0x10u) == 0u)
                {
E_10167a70:
                    esi = 0u;
L_10167a72: ;
E_10167a72:
                    if (xi_ld32(XI_PTR(unsigned char *, eax + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu) * 8u + 4u)) == 0u) goto L_10167a8c;
                    ecx = eax + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu) * 8u + 4u;
                    edx = xi_ld32(XI_PTR(unsigned char *, eax + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu) * 8u + 4u));
E_10167a86:
                    eax = edx;
                    esi = ecx;
                    goto L_10167a72;
                }
                else
                {
E_10167a68:
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
                }
            }
L_10167a9d: ;
E_10167a9d:
            t19 = loc_8 * 8u + arg_0x4 + 8u;
            arg_0x4 = (uint32_t)(t19);
            if ((int32_t)(loc_c + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, loc_4) + (8)))
            {
                loc_c = loc_c + 1u;
                goto L_101679dd;
            }
            eax = loc_c + 1u;
E_10167ac5: ;
        }
    }
E_10167ac6:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101679dd: ;
E_101679dd:
    eax = arg_0x4;
    goto L_101679e1;
L_10167a8c: ;
E_10167a8c:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 8u & 0x10u) != 0u)
    {
E_10167a93:
        if (esi != 0u)
        {
E_10167a97:
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        }
    }
    goto L_10167a9d;
}
