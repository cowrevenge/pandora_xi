/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c8a2d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_unknown_chunks_102c8a2d.h"
#include "fn_10317500_10317500.h"
#include "png_free_102c447c.h"
#include "png_malloc_102c43fc.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_warning_102bca0a.h"

void png_set_unknown_chunks(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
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
    case 0x102c8a41u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8a41;
    case 0x102c8a4cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8a4c;
    case 0x102c8a55u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8a55;
    case 0x102c8a74u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8a74;
    case 0x102c8a86u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8a86;
    case 0x102c8abeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8abe;
    case 0x102c8ac4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8ac4;
    case 0x102c8af4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8af4;
    case 0x102c8b05u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8b05;
    case 0x102c8b21u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8b21;
    case 0x102c8b2fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8b2f;
    case 0x102c8b48u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8b48;
    default: break;
    }
E_102c8a2d:
    if (arg1 != 0u)
    {
E_102c8a41:
        if (arg_0x8 != 0u)
        {
            esi = arg_0x8;
E_102c8a4c:
            if (arg4 != 0u)
            {
E_102c8a55:
                t1 = arg4 * 0x14u + xi_ld32(XI_PTR(unsigned char *, esi) + (192)) * 0x14u;
                *out_eax = t1;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)((png_malloc_warn((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t1, in_eax, edi, in_edx), 0u));
                t3 = machine_edx;
                if (t2 != 0u)
                {
                    ecx = t1;
                    edx = t3;
                    loc_8 = t2;
E_102c8a86:
                    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (192)) * 0x14u;
                    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
                    *out_eax = t4;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
                    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x103169e0u)(loc_8, t5, t4, in_edi, in_esi);
                    t7 = in_ecx;
                    t8 = machine_edx;
                    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-32)));
                    (png_free(0u, arg1, t9, in_eax, t8, t8, &pnx_callee_edx), 0u);
                    t10 = machine_edx;
                    xi_st32(XI_PTR(unsigned char *, esi) + (188), (uint32_t)(0u));
                    arg_0x8 = (uint32_t)(0u);
                    if ((int32_t)arg4 > 0)
                    {
                        edx = t10;
E_102c8abe:
                        edi = arg3 + 0xcu;
L_102c8ac4: ;
E_102c8ac4:
                        t11 = loc_8 + xi_ld32(XI_PTR(unsigned char *, esi) + (192)) * 0x14u + arg_0x8 * 0x14u;
                        *out_edi = edi;
                        *out_eax = edi - 0xcu;
                        *out_ecx = loc_8;
                        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-16)));
                        t12 = fn_10317500(XI_CAST(unsigned char *, in_ecx), t11, in_eax, edi, edx, &pnx_callee_edi);
                        t13 = in_ecx;
                        t14 = machine_edx;
                        t15 = machine_edi;
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
                        t16 = png_malloc(t13, XI_CAST(unsigned char *, arg1), xi_ld32(XI_PTR(unsigned char *, t15) + (0)), t11, in_eax, 0u, ebx, t13, edi, t14, esi, edi, t14, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                        t17 = in_ecx;
                        t18 = machine_edx;
                        xi_st32(XI_PTR(unsigned char *, t11) + (8), (uint32_t)(t16));
                        if (t16 != 0u)
                        {
                            eax = t16;
                            ecx = t17;
                            edx = t18;
                            ebx = t11;
                            edi = t15;
E_102c8b05:
                            t20 = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
                            ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x103169e0u)(eax, t20, xi_ld32(XI_PTR(unsigned char *, edi) + (0)), in_edi, in_esi);
                            t21 = machine_edx;
                            xi_st32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
                            xi_st8(XI_PTR(unsigned char *, ebx) + (16), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (104))));
                            edx = t21;
                        }
                        else
                        {
                            eax = t16;
                            ecx = t17;
                            edx = t18;
                            edi = t15;
E_102c8af4:
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
                            (png_warning(0u, arg1, 0x103c99e8u, eax, ecx, edx, esi, esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                            t19 = machine_edx;
                            edx = t19;
                        }
E_102c8b21:
                        arg_0x8 = (uint32_t)(arg_0x8 + 1u);
                        if ((int32_t)arg_0x8 < (int32_t)arg4)
                        {
                            edi = edi + 0x14u;
                            goto L_102c8ac4;
                        }
                    }
E_102c8b2f:
                    xi_st32(XI_PTR(unsigned char *, esi) + (188), (uint32_t)(loc_8));
                    xi_st32(XI_PTR(unsigned char *, esi) + (192), (uint32_t)(arg4 + xi_ld32(XI_PTR(unsigned char *, esi) + (192))));
                    xi_st8(XI_PTR(unsigned char *, esi) + (185), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (185)) | 2u));
                }
                else
                {
                    eax = t2;
                    ecx = t1;
                    edx = t3;
E_102c8a74:
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                    (png_warning(0u, arg1, 0x103c99e8u, eax, ecx, edx, esi, esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                }
            }
        }
    }
E_102c8b48:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
