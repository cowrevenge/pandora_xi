/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101303e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkEnd_do_gcEquipLookStart_101303e0.h"
#include "gcEquipLookNext_100e52c0.h"
#include "gcEquipLookStart_100e5290.h"

uint32_t TkEnd_do_gcEquipLookStart(uint32_t ebp, uint32_t edx, uint32_t esi, uint32_t final_edx, uint32_t final_esi, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = ebp;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t v_ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t v_edx;
    uint32_t v_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if ((XI_GLOBAL(uint32_t, 0x105781acu)) == 0u) goto L_101303ef;
    ecx = (XI_GLOBAL(uint32_t, 0x105781acu));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(in_edi));
    t1 = ecx;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    eax = 0u;
    ecx = 0x30u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    reg_eax = eax;
    t2 = gcEquipLookStart((*out_edx), (pnx_sp0_src - 0xd0u), &pnx_callee_eax);
    eax = t2;
    v_ebp = t1;
    v_esi = 0u;
L_1013040f: ;
    if (eax == 0u) goto L_10130436;
    t3 = xi_ld8(XI_PTR(unsigned char *, eax + 5u));
    t4 = xi_ld8(XI_PTR(unsigned char *, eax + 4u));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src + t5 * 0xcu - 0xbcu), (uint32_t)(t3));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t5 * 0xcu - 0xb8u), (uint8_t)((uint8_t)t4));
    reg_eax = (eax & 0xffffff00u) | t4;
    { pnx_callee_eax = reg_eax; t6 = (gcEquipLookNext(&pnx_callee_eax), pnx_callee_eax); }
    eax = t6;
    if ((int32_t)(v_esi + 1u) < 16)
    {
        v_esi = v_esi + 1u;
        goto L_1013040f;
    }
L_10130436: ;
    eax = v_ebp + 0xcu;
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-184));
    edi = 0x10u;
L_10130442: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax - 4u)) != xi_ld32(XI_PTR(unsigned char *, ecx - 4u)))
    {
        v_edx = xi_ld32(XI_PTR(unsigned char *, eax - 4u));
        v_esi = xi_ld32(XI_PTR(unsigned char *, ecx - 4u));
        goto L_10130452;
    }
    v_edx = xi_ld32(XI_PTR(unsigned char *, eax - 4u));
    v_esi = xi_ld32(XI_PTR(unsigned char *, ecx - 4u));
    if (xi_ld8(XI_PTR(unsigned char *, eax)) == xi_ld8(XI_PTR(unsigned char *, ecx)))
    {
        v_edx = (v_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        goto L_1013047f;
    }
    v_edx = (v_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
L_10130452: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx)) != 0u)
    {
        v_edx = (v_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
        xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)v_edx));
        t7 = xi_ld8(XI_PTR(unsigned char *, eax - 8u));
        xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(v_esi));
        xi_st16(XI_PTR(unsigned char *, eax + 2u), (uint16_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax + 1u), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax - 8u), (uint8_t)((uint8_t)(t7 | 1u)));
        v_edx = (v_edx & 0xffffff00u) | t7 | 1u;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, eax - 8u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
        v_edx = 0u;
    }
L_1013047f: ;
    if (edi != 1u)
    {
        eax = eax + 0xcu;
        ecx = ecx + 0xcu;
        edi = edi - 1u;
        goto L_10130442;
    }
    eax = eax + 0xcu;
    reg_esi = xi_ld32(pnx_sp0 + (-200));
    reg_edi = xi_ld32(pnx_sp0 + (-204));
    reg_ebp = xi_ld32(pnx_sp0 + (-196));
    *out_edx = v_edx;
    return eax;
L_101303ef: ;
    reg_esi = esi;
    reg_edi = in_edi;
    reg_ebp = ebp;
    return in_eax;
}
