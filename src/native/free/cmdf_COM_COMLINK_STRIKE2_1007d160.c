/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007d160 */
#define XI_TYPED
#include "cmdf_COM_COMLINK_STRIKE2_1007d160.h"
#include "gcGroupStrike2Set_100e9220.h"

/* not converted yet: normalize_player_name_case */
#ifdef XI_JUDGE32
#include "normalize_player_name_case_10077c30.h"
#ifdef XI_STACK
#define normalize_player_name_case(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(normalize_player_name_case)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define normalize_player_name_case(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(normalize_player_name_case)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t normalize_player_name_case(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define normalize_player_name_case(sp, ...) (normalize_player_name_case)(__VA_ARGS__)
#endif
uint32_t cmdf_COM_COMLINK_STRIKE2(uint32_t pnx_entry, void *self, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_1007d16c;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1007d179;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1007d191;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1007d198;
        default:
            break;
    }
E_1007d160:;
    if (((struct o_10078260_v91 *)g_103551e0)->f_4 == 0)
    {
        edx = in_edx;
        goto L_1007d198;
    }
    eax = ((struct o_10078260_v91 *)g_103551e0)->f_4;
E_1007d16c:;
    *out_edx = in_edx;
    t1 = normalize_player_name_case(-8, (uintptr_t)self, eax, (*out_edx), eax, eax, out_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        edx = t2;
        goto L_1007d198;
    }
    eax = t1;
E_1007d179:;
    t3 = ((struct o_10078260_v91 *)g_103551e0)->f_4;
    *out_eax = eax;
    *out_edx = t3;
    t4 = (XI_AT(-12) gcGroupStrike2Set(((void *)(*out_ecx)), 1u, t3, 0u, edx, out_ecx, out_edx));
    t5 = (*out_edx);
    if (((uint8_t)t4) == 1u)
    {
        edx = t5;
        goto L_1007d198;
    }
    edx = t5;
E_1007d191:;
    *out_edx = edx;
    return -arg3;
L_1007d198:;
E_1007d198:;
    *out_edx = edx;
    return arg3;
    return (uint32_t)eax;
}

#undef normalize_player_name_case

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_COMLINK_STRIKE2(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) cmdf_COM_COMLINK_STRIKE2(((a0) == 0x1007d16cu ? 1u : (a0) == 0x1007d179u ? 2u : (a0) == 0x1007d191u ? 3u : (a0) == 0x1007d198u ? 4u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
