/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKSelect_OnDrawPrimitive_10191f60.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "FsCSKLogic_getSelectShapeRow_10191960.h"
#include "FsCSKSelect_FsCSKSelect_OnDrawPrimitive_inner_step_101921f0.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uint32_t FsCSKSelect_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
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
    case 0x10191f89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10191f89;
    case 0x10191f96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10191f96;
    case 0x10191f9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10191f9c;
    case 0x10191fa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10191fa0;
    case 0x10191fc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); goto E_10191fc5;
    case 0x10191fd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10191fd0;
    case 0x10191fd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10191fd2;
    case 0x10191fe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10191fe1;
    case 0x10191fe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10191fe6;
    case 0x10191fe9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10191fe9;
    case 0x10192017u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10192017;
    case 0x1019201du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1019201d;
    case 0x10192029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10192029;
    case 0x1019203au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1019203a;
    case 0x1019206cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1019206c;
    case 0x10192098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10192098;
    case 0x101920b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101920b4;
    case 0x101920b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101920b5;
    default: break;
    }

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
        ebx = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
        eax = t1;
    E_10191f89: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 8u)) == 1u)
        {
    E_10191f9c: ;
            xi_st8(XI_PTR(unsigned char *, eax + 0x62u), (uint8_t)(1u));
        }
        else
        {
    E_10191f96: ;
            xi_st8(XI_PTR(unsigned char *, eax + 0x62u), (uint8_t)(0u));
        }
    E_10191fa0: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        *out_edx = t2;
        t3 = CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
        t4 = (*out_edx);
        *out_edx = t4;
        { pnx_callee_eax = (*out_eax); t5 = (FsCSKLogic_getSelectShapeRow(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), &pnx_callee_eax), pnx_callee_eax); }
        t6 = (*out_edx);
        if (t5 == 0u)
        {
            eax = t5;
            edx = t6;
            ebx = in_ebx;
            loc_18 = in_ebp;
            loc_1c = in_esi;
            loc_20 = in_edi;
        }
        else
        {
            eax = t5;
    E_10191fc5: ;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
            ebx = in_ebx;
            ebp = 1u;
            loc_24 = in_ebx;
            loc_10 = 1u;
            loc_14 = eax;
L_10191fd2: ;
    E_10191fd2: ;
            if (xi_ld32(XI_PTR(unsigned char *, loc_14)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, loc_14));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))));
                edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_10191fe6: ;
                esi = xi_ld32(XI_PTR(unsigned char *, ecx + 0x4cu));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, loc_14));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))));
                edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_10191fe1: ;
                esi = xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx));
            }
    E_10191fe9: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
            *out_eax = eax;
            t7 = FsCSKSelect_FsCSKSelect_OnDrawPrimitive_inner_step(eax);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            *out_ebx = (ebx & 0xffffff00u) | (uint8_t)t7;
            *out_edi = (uint32_t)(uintptr_t)(self);
            CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), ebp, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x38u), out_edx);
            if (esi == 0u)
            {
                edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
                ebx = (ebx & 0xffffff00u) | (uint8_t)t7;
            }
            else
            {
                eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
                edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
                ebx = (ebx & 0xffffff00u) | (uint8_t)t7;
    E_10192017: ;
                if (xi_ld32(pnx_sp0 + (-12)) != ebp)
                {
    E_1019206c: ;
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                    t11 = (-((uint8_t)((uint8_t)ebx - 1u) != 0u) & 0x40405870u) + 0x40402810u;
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t11));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(edx));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
                    *out_edx = edx;
                    { pnx_callee_eax = (*out_eax); YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, esi), 0x3f800000u, t11, 0u, 0u, eax, edx, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t12 = (*out_edx);
                    edx = t12;
                    ebx = t11;
                }
                else
                {
    E_1019201d: ;
                    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x5eu)) <= 0)
                    {
    E_1019203a: ;
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                        t9 = (-((uint8_t)((uint8_t)ebx - 1u) != 0u) & 0x40402810u) + 0x40402810u;
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(t9));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
                        xi_st32(pnx_sp0 + (-64), (uint32_t)(edx));
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
                        *out_edx = edx;
                        { pnx_callee_eax = (*out_eax); YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, esi), 0x3f800000u, t9, 0u, 0u, eax, edx, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                        t10 = (*out_edx);
                        edx = t10;
                        ebx = t9;
                        ebp = xi_ld32(pnx_sp0 + (-16));
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                        ebp = (ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x5eu));
    E_10192029: ;
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1eu));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(edx));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
                        *out_edx = edx;
                        { pnx_callee_eax = (*out_eax); *out_ecx = ecx; (CTkMenuCtrlData_Blur4Draw(esi, eax, edx, 0x1eu, ebp, (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                        t8 = (*out_edx);
                        edx = t8;
                        ebp = xi_ld32(pnx_sp0 + (-16));
                    }
                }
            }
    E_10192098: ;
            t13 = xi_ld32(pnx_sp0 + (-20)) + 4u;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(ebp + 1u));
            if ((int32_t)ebp < 10)
            {
                loc_14 = t13;
                loc_10 = ebp + 1u;
                ebp = ebp + 1u;
                goto L_10191fd0;
            }
            eax = ebp;
    E_101920b4: ;
            ebx = xi_ld32(pnx_sp0 + (-36));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
    }
    E_101920b5: ;
    *out_ebx = ebx;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    *out_edx = edx;
    return eax;
L_10191fd0: ;
    E_10191fd0: ;
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    goto L_10191fd2;
    return 0u;
}
