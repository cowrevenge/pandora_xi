/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_do_GetSubIndex_1026f360.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "Mdl_do_GetFlagByte14_1026f490.h"

void Mdl_do_GetSubIndex(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) <= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099aed8u));
        edx = in_edx;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = 0u;
        edi = 0u;
L_1026f370: ;
        if ((xi_ld8(XI_PTR(unsigned char *, ebx + (XI_GLOBAL(uint32_t, 0x1099aedcu)))) & 0x20u) != 0u)
        {
            eax = ((XI_GLOBAL(uint32_t, 0x1099aedcu)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + (XI_GLOBAL(uint32_t, 0x1099aedcu))));
            esi = ebx + (XI_GLOBAL(uint32_t, 0x1099aedcu));
            d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (172)) - (double)(XI_GLOBAL(uint32_t, 0x1033cd84u)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (172), (uint32_t)((float)d1));
            if (d1 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
            {
                t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (168));
                xi_st32(XI_PTR(unsigned char *, esi) + (172), (uint32_t)(t2));
                ecx = t2;
            }
            t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (152)) - 2u;
            t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (152));
            xi_st32(XI_PTR(unsigned char *, esi) + (152), (uint32_t)(t3));
            if ((int32_t)(t4 - 2u) >= 0)
            {
                eax = t3;
            }
            else
            {
                eax = t3;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
                t5 = (Chn_GetSubIndex(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
                t6 = in_ecx;
                t7 = t5 * 2u - 2u;
                xi_st32(XI_PTR(unsigned char *, esi) + (152), (uint32_t)(t7));
                eax = t5;
                ecx = t6;
                edx = t7;
            }
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            (Mdl_do_GetFlagByte14(edi, eax, ecx, edx, &pnx_callee_eax), 0u);
            t8 = in_ecx;
            t9 = machine_edx;
            ecx = t8;
            edx = t9;
        }
        if ((int32_t)(edi + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)))
        {
            ebx = ebx + 0xc0u;
            edi = edi + 1u;
            goto L_1026f370;
        }
        eax = (XI_GLOBAL(uint32_t, 0x1099aed8u));
    }
    *out_edx = edx;
    return;
}
