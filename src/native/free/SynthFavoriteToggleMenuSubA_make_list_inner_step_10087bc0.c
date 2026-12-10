/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_make_list_inner_step_10087bc0.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"

uint32_t SynthFavoriteToggleMenuSubA_make_list_inner_step(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;

    *out_edx = in_edx;
    t1 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(in_eax);
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_10087bcc;
    }
    return 0u;
L_10087bcc: ;
    eax = 0u;
    ecx = 0u;
L_10087bd0: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10482fecu + ecx)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10482fecu + ecx));
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10482fecu + ecx));
        eax = eax + 1u;
    }
    if ((int32_t)(ecx + 1u) < 128)
    {
        ecx = ecx + 1u;
        goto L_10087bd0;
    }
    ecx = 0u;
L_10087be6: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x1048306cu + ecx)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1048306cu + ecx));
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1048306cu + ecx));
        eax = eax + 1u;
    }
    if ((int32_t)(ecx + 1u) < 128)
    {
        ecx = ecx + 1u;
        goto L_10087be6;
    }
    esi = 0x104830f8u;
L_10087c01: ;
    ecx = 0u;
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_10087c05: ;
    if ((edx & 1u << (ecx & 0x1fu)) != 0u)
    {
        eax = eax + 1u;
    }
    if ((int32_t)(ecx + 1u) < 32)
    {
        cf = ecx + 1u < 0x20u;
        pf = PARITY((uint8_t)(ecx - 0x1fu));
        zf = ecx == 0x1fu;
        sf = (int32_t)(ecx - 0x1fu) < 0;
        of = ((ecx + 1u ^ 0x20u) & (ecx + 1u ^ ecx - 0x1fu)) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_10087c05;
    }
    if ((int32_t)(esi + 4u) < (int32_t)0x10483118u)
    {
        esi = esi + 4u;
        goto L_10087c01;
    }
    return eax;
    return eax;
}
