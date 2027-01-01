/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f7518.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflateSync_102f7518.h"
#include "D3DX_inflateReset_102f6fbf.h"

uint32_t D3DX_inflateSync(unsigned char *self, uint32_t edx, uint32_t entry_ebp, uint32_t entry_ebx, uint32_t entry_edi, uint32_t entry_edx, uint32_t entry_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t v_edx;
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

    if (arg_0x4 == 0u) goto L_102f75be;
    esi = arg_0x4;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) == 0u) goto L_102f75be;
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
    if (t4 != 0u) goto L_102f7552;
    v_edx = edx;
    loc_14 = 0xfffffffbu;
L_102f75c0: ;
    eax = loc_14;
L_102f75c1: ;
    *out_ebx = entry_ebx;
    *out_esi = entry_esi;
    *out_edi = entry_edi;
    *out_ebp = entry_ebp;
    *out_edx = v_edx;
    return eax;
L_102f7552: ;
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) + 4u));
    ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    v_edx = edx;
    ebx = xi_ld32(XI_PTR(unsigned char *, esi));
    edi = xi_ld32(XI_PTR(unsigned char *, esi));
L_102f755c: ;
    if (eax >= 4u) goto L_102f7583;
    if (xi_ld8(XI_PTR(unsigned char *, edi)) != xi_ld8(XI_PTR(unsigned char *, 0x103488f8u + eax)))
    {
        v_edx = (v_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
        if ((uint8_t)v_edx == 0u)
        {
            v_edx = 4u - eax;
            eax = 4u - eax;
        }
        else
        {
            eax = 0u;
        }
    }
    else
    {
        v_edx = (v_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
        eax = eax + 1u;
    }
    t5 = arg_0x4;
    arg_0x4 = t5 - 1u;
    if (t5 != 1u)
    {
        edi = edi + 1u;
        goto L_102f755c;
    }
    edi = edi + 1u;
L_102f7583: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(edi + t6 - ebx));
    t7 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(t7));
    xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(eax));
    if (eax == 4u)
    {
        v_edx = t7;
        goto L_102f759e;
    }
    v_edx = t7;
    loc_14 = 0xfffffffdu;
    goto L_102f75c0;
L_102f759e: ;
    *out_edx = v_edx;
    t8 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    D3DX_inflateReset(esi, reg_eax, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), out_edx);
    t10 = (*out_edx);
    v_edx = t10;
    ebx = t8;
    edi = t9;
    loc_14 = esi;
    t11 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi + 0x14u), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, t11), (uint32_t)(7u));
    eax = 0u;
    goto L_102f75c1;
L_102f75be: ;
    v_edx = edx;
    loc_14 = 0xfffffffeu;
    goto L_102f75c0;
    return 0u;
}
