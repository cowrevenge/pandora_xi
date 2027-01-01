/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c4278.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflateSync_102c4278.h"
#include "inflateReset_102c3d20.h"

uint32_t inflateSync(unsigned char *self, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_eax = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (arg_0x4 == 0u) goto L_102c431e;
    esi = arg_0x4;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) == 0u) goto L_102c431e;
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax));
    if (t1 != 0xdu)
    {
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0xdu));
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) + 4u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) + 4u), (uint32_t)(0u));
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    arg_0x4 = t3;
    if (t4 != 0u) goto L_102c42b2;
    edx = in_edx;
    loc_14 = 0xfffffffbu;
L_102c4320: ;
    eax = loc_14;
L_102c4321: ;
    *out_ebx = saved_ebx;
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    *out_ebp = saved_ebp;
    *out_edx = edx;
    return eax;
L_102c42b2: ;
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) + 4u));
    ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    edx = in_edx;
    ebx = xi_ld32(XI_PTR(unsigned char *, esi));
    edi = xi_ld32(XI_PTR(unsigned char *, esi));
L_102c42bc: ;
    if (eax >= 4u) goto L_102c42e3;
    if (xi_ld8(XI_PTR(unsigned char *, edi)) != xi_ld8(XI_PTR(unsigned char *, 0x10342f84u + eax)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
        if ((uint8_t)edx == 0u)
        {
            edx = 4u - eax;
            eax = 4u - eax;
        }
        else
        {
            eax = 0u;
        }
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
        eax = eax + 1u;
    }
    t5 = arg_0x4;
    arg_0x4 = t5 - 1u;
    if (t5 != 1u)
    {
        edi = edi + 1u;
        goto L_102c42bc;
    }
    edi = edi + 1u;
L_102c42e3: ;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(edi));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(edi + t6 - ebx));
    t7 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(t7));
    xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(eax));
    if (eax == 4u)
    {
        edx = t7;
        goto L_102c42fe;
    }
    edx = t7;
    loc_14 = 0xfffffffdu;
    goto L_102c4320;
L_102c42fe: ;
    *out_edx = edx;
    t8 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    inflateReset(esi, reg_eax, (pnx_sp0_src - 0x18u));
    t10 = (*out_edx);
    edx = t10;
    ebx = t8;
    edi = t9;
    loc_14 = esi;
    t11 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi + 0x14u), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, t11), (uint32_t)(7u));
    eax = 0u;
    goto L_102c4321;
L_102c431e: ;
    edx = in_edx;
    loc_14 = 0xfffffffeu;
    goto L_102c4320;
    return 0u;
}
