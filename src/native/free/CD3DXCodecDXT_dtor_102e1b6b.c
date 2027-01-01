/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e1b6b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodecDXT_dtor_102e1b6b.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

void CD3DXCodecDXT_dtor(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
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

    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103282b9u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102e1b75u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10346150u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10bcu)) == 0u)
    {
        eax = 0x102e1b75u;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_10 = t1;
    }
    else
    {
        loc_10 = t1;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10c0u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10c0u));
            ecx = (uint32_t)(uintptr_t)(self);
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10c0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x109cu)) >= xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10a0u)))
            {
                ecx = (uint32_t)(uintptr_t)(self);
                edx = in_edx;
            }
            else
            {
                ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x109cu));
                loc_14 = eax;
                xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
                ecx = (uint32_t)(uintptr_t)(self);
                edx = in_edx;
L_102e1bad: ;
                edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1090u));
L_102e1bc8: ;
                if (edi < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1098u))) goto L_102e1bb5;
                if (ebx + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10a0u)))
                {
                    ebx = ebx + 1u;
                    goto L_102e1bad;
                }
            }
        }
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10b8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = operator_delete(t6, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10c0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t10));
    *out_edx = t9;
    t11 = operator_delete(t10, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    CD3DXCodec_dtor((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x20u), out_edx);
    t13 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)(t13));
    return;
L_102e1bb5: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, loc_14 + 4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
    *out_eax = loc_14;
    *out_edx = edx;
    t3 = operator_delete(t2, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx);
    t4 = (*out_edx);
    t5 = xi_ld32(pnx_sp0 + (-20)) + 8u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    eax = t3;
    ecx = xi_ld32(pnx_sp0 + (-40));
    edx = t4;
    edi = edi + 4u;
    loc_14 = t5;
    goto L_102e1bc8;
    return;
}
