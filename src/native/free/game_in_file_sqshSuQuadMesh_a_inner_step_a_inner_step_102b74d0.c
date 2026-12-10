/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b74d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_102b74d0.h"

void game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step(uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x8)
{
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    t1 = arg_0x8;
    arg_0x8 = (uint32_t)(4u);
    ebx = t1 + 0x10u;
    ebp = t1;
    edi = t1 + 0x10u;
L_102b74ec: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        eax = 0u;
        ecx = esi + 0x10u;
L_102b74f7: ;
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == ebp) goto L_102b7506;
        if ((int32_t)(eax + 1u) < 4)
        {
            eax = eax + 1u;
            ecx = ecx + 4u;
            goto L_102b74f7;
        }
    }
L_102b7521: ;
    t2 = arg_0x8 - 1u;
    t3 = arg_0x8;
    arg_0x8 = (uint32_t)(t2);
    if (t3 != 1u)
    {
        edi = edi + 4u;
        goto L_102b74ec;
    }
    esi = ebp;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    ecx = 0xau;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = 0u;
    edx = arg3;
L_102b753e: ;
    if ((int32_t)(edx & 0x80000003u) >= 0)
    {
        eax = edx & 0x80000003u;
    }
    else
    {
        eax = edx & 0x80000003u;
        eax = (eax - 1u | 0xfffffffcu) + 1u;
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(XI_PTR(unsigned char *, ebp + ecx * 4u), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    t6 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(XI_PTR(unsigned char *, ebx + ecx * 4u), (uint32_t)(t5));
    xi_st8(XI_PTR(unsigned char *, ebp + ecx + 0x20u), (uint8_t)((uint8_t)t6));
    if ((int32_t)(ecx + 1u) < 4)
    {
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_102b753e;
    }
    return;
L_102b7506: ;
    if ((int32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + esi + 0x20u)) - arg3 + 4u & 0x80000003u) >= 0)
    {
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + esi + 0x20u)) - arg3 + 4u & 0x80000003u;
    }
    else
    {
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + esi + 0x20u)) - arg3 + 4u & 0x80000003u;
        ecx = (ecx - 1u | 0xfffffffcu) + 1u;
    }
    xi_st8(XI_PTR(unsigned char *, eax + esi + 0x20u), (uint8_t)((uint8_t)ecx));
    goto L_102b7521;
}
