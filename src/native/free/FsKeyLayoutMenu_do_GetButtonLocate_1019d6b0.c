/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d6b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyLayoutMenu_do_GetButtonLocate_1019d6b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"

uint32_t FsKeyLayoutMenu_do_GetButtonLocate(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u)) <= 0)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x18u));
            eax = (uint32_t)(uintptr_t)(self) + 0x18u;
            edi = 0u;
            loc_c = (uint32_t)(uintptr_t)(self) + 0x18u;
L_1019d6dc: ;
            if (xi_ld16(XI_PTR(unsigned char *, loc_c)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
                esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))) + 0x54u));
            }
            else
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_c));
                esi = xi_ld32(XI_PTR(unsigned char *, (uint16_t)eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))))));
                eax = (uint16_t)eax;
            }
            if (esi != 0u)
            {
                xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(edi + 1u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
                xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
                xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
                xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
                *out_ebx = (uint32_t)(uintptr_t)(self);
                *out_edi = edi;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, ecx), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), edi + 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x30u), out_edx);
                t1 = (*out_edx);
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
                t2 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
                t3 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t3));
                *out_eax = t2;
                { pnx_callee_eax = (*out_eax); t4 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, esi), 0u, t3, t2, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), (*out_edi), reg_esi, (pnx_sp0_src - 0x34u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                eax = t4;
            }
            xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 2u));
            if ((int32_t)(edi + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u)))
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                edi = edi + 1u;
                loc_c = loc_c + 2u;
                goto L_1019d6dc;
            }
            edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x58u));
        }
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
