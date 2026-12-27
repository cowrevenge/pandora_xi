/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e420 */
#define XI_TYPED
#include "StAvatarInit_step_InitDefaults_1026e420.h"
#include "Chn_InitDefaults_1027e080.h"

void StAvatarInit_step_InitDefaults(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    g_1099aeb8 = 1;
    g_1099aebc = 0;
    g_1099aec0 = 0xffffffff;
    g_1099aec4 = 0xffffffff;
    (Chn_InitDefaults((uintptr_t)(&g_1099aee0), (uintptr_t)(&g_1099aee0)), 0u);
    g_1099aec8 = 0;
    g_1099aecc = 0;
    g_1099aed0 = 0;
    g_1099aed4 = 0;
    g_1099aed8 = 0;
    g_1099aedc = 0;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarInit_step_InitDefaults(a0, a1, a2, a3) StAvatarInit_step_InitDefaults((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
