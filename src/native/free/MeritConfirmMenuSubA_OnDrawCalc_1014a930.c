/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnDrawCalc_1014a930.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "YkWndList_GetCurPos_101f7100.h"

void MeritConfirmMenuSubA_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    case 0x1014a948u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014a948;
    case 0x1014a95bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014a95b;
    case 0x1014a975u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014a975;
    case 0x1014a983u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014a983;
    case 0x1014a991u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014a991;
    case 0x1014a9a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014a9a1;
    case 0x1014a9a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014a9a7;
    case 0x1014a9acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014a9ac;
    case 0x1014a9b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014a9b2;
    case 0x1014a9b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014a9b8;
    case 0x1014a9bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014a9bc;
    case 0x1014a9c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014a9c0;
    default: break;
    }
E_1014a930:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (80))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1));
    t1 = (*out_edx);
    t2 = xi_ld32(self + (8));
    xi_st8(self + (70), (uint8_t)((uint8_t)arg1));
    if (t2 == 0u)
    {
        eax = t2;
        edx = t1;
    }
    else
    {
        eax = t2;
        edx = t1;
E_1014a948:
        *out_eax = eax;
        *out_edx = edx;
        t3 = xi_ld16(self + (32));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t4 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
        t5 = (*out_edx);
        if ((int32_t)t4 < (int16_t)t3)
        {
            edx = t5;
        }
        else
        {
            eax = t4;
            edx = t5;
            edi = (in_edi & 0xffff0000u) | t3;
E_1014a95b:
            t6 = (edi & 0xffff0000u) | (uint16_t)((uint16_t)edi - xi_ld16(self + (30)));
            *out_ebx = arg1;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t7 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t6, 0u, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, edi, (*out_edx), in_esi, t6, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t8 = xi_ld32(self + (8));
            xi_st16(XI_PTRP(unsigned char *, self) + (36), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t8) + (76))));
            edx = t8;
        }
E_1014a975:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136));
E_1014a983:
            t9 = (uint32_t)(int16_t)xi_ld16(self + (32));
            xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(t9));
            t10 = (uint32_t)(int16_t)xi_ld16(self + (30));
            xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t10));
            edx = t9;
        }
    }
E_1014a991:
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82)) == 0xbu)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82));
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
E_1014a9a1:
        if ((uint16_t)eax != 0xcu)
        {
E_1014a9a7:
            if ((int16_t)eax < 0) goto L_1014a9b2;
E_1014a9ac:
            if ((int16_t)eax <= (int16_t)xi_ld16(self + (32))) goto L_1014a9c0;
L_1014a9b2: ;
E_1014a9b2:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (77)) == 2u)
            {
E_1014a9b8:
                if ((uint8_t)arg1 != 0u)
                {
E_1014a9bc:
                    xi_st8(XI_PTR(unsigned char *, ecx) + (76), (uint8_t)(0u));
                }
            }
        }
    }
L_1014a9c0: ;
E_1014a9c0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
